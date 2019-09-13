#!/usr/bin/python

import operator
import os
#import re
import sys
from itertools import dropwhile

#lists all files in dir except hidden ones
def listdir_nohidden(path):
    retList = []
    for f in os.listdir(path):
        if not f.startswith('.'):
            retList.append(f)
    return retList

def isComment(string):
	return (string.startswith('#') or string.startswith("\n"))

def findBetween(string, first, last):
	try:
		start = string.rindex(first) + len(first)
		end = string.rindex(last, start)
		return string[start:end]
	except ValueError:
		return None

def reverse(string):
	return string[::-1]

def convert(string, lookupTable):
	#substitute powers
	# reverse string to start search from behind
	revString = reverse(string)
	second = 0
	while True:	
		# search remaining string
		revString = revString[second:]
		# find a power in string
		first = revString.find("^")
		if first == -1:
			break
		else:
			# find exponent of power
			exponent = revString[first-1] # FIXME works only for exponents with one digit 
			# find base of power
			second = revString[first:].find("*") + len(revString[:first-1])
			base = reverse(revString[first+1:second+1])		
			
			# create replacement string of base
			replacement = "pow(" + base + ", " + exponent + ")"
			# do substitution in actual string
			index = len(revString) - second
			string = string[:index-1] + replacement + string[index+1+len(base):]
			
	for bond in lookupTable:
		string = string.replace("h" + str(bond[0]), "fast_pow(s" + str(bond[1]) + ", s" + str(bond[2]) + ")")
	
	# TODO: optimize, i.e. not necessary to iterate over every power
	#for o in range(currOrder*6): #6 color bonds per white bond
	#	base = findBetween(string, "^", "*" + str(o))
	#	#print(string)
	#	if base is not None:
	#		print(base)
		#base = re.search('\*(.*)\^' + str(o), string)
		#if base is not None:
		#	print(re.sub("\*.*\^" + str(o), "*pow(" + base.group(1) + ", " + str(o) + ")", string))
		
	#string result.group(1)

	#for i in range(currOrder):
	#	for j in range(currOrder):


	#string.replace("h" + str(i*currOrder + j), "fast_pow(s" + )
	
	return string
	
def readFromFile(name):
	readLine = nVertices = nExtraInfo = 0
	lookupTable = []
	
	with open(name, "r") as file:
		for line in file.readlines():
			#line = line.lstrip()
			if not (line.startswith("#") or line.startswith("\n")):
				if readLine == 0:
					nVertices = int(line)
				elif readLine == 1:
					nExtraInfo = int(line)
				else:
					line = line.replace(";\n", "")
					bond = line.split(" ")
					lookupTable.append(bond)
					
				readLine += 1
	
	# sort lookupTable in reverse order (for currect substitutions later on)			
	lookupTable.sort(key=lambda bond: bond[0], reverse = True) 
	
	return (nVertices, nExtraInfo, lookupTable)
	
def makeGraphNameList(pathToGraphsList, currOrder):	
	# read graph names and init list with read names
	with open(pathToGraphsList + "/_0_graphsList_order" + str(currOrder) + ".cfg", "r") as file:
		graphNamesList = file.readlines()
	graphNamesList = [line.replace("\n", "") for line in graphNamesList]

	# Make sorted list with pairs of number of vertices and list of graph names,
	# for example:
	# [[1, []], [2, ['pcut_LatticeModel_order1_graph_1']]]
  # [[1, []], [2, ['pcut_LatticeModel_order2_graph_1']], [3, ['pcut_LatticeModel_order2_graph_6']]]
	
	# init with number of vertices
	sortedGraphsList = [[x,[]] for x in range(1, currOrder+2)]
	
	# iterate over graph names
	for graphName in graphNamesList:
		# read number of vertices from file only
		#with open(pathToGraphsList + "/" + graphName, "r") as file:
		#	for line in dropwhile(isComment, file):
		#		nVertices = int(line)
		#		break
		nVertices, nExtraInfo, lookupTable = readFromFile(pathToGraphsList + "/" + graphName)
		
		# extract graph number
		graphNumber = graphName 
		for o in range(1, currOrder+1):
			graphNumber = graphNumber.replace("_order" + str(o) + ".cfg", "")
		
		# append pair to sorted list
		baseName =  "pcut_LatticeModel_order" + str(currOrder) +  "_graph"
		sortedGraphsList[nVertices-1][1].append(baseName + graphNumber)		 
	
	print(sortedGraphsList)
	return (sortedGraphsList, lookupTable)

def write0qpFile(outFile, pair, lookupTable):
	outFile.write("\t#if NSITES == " + str(pair[0]) + "\n")
	outFile.write("\t\tdouble f ( const State &state ) \n")
	outFile.write("\t\t{\n")
	outFile.write("\t\t\tdouble ret = 0;\n")
	
	# init site positions
	for n in range(pair[0]):
		outFile.write("\t\t\tpos s" + str(n) + " = state[" + str(n) + "];\n")

	# iteratoe over graph names and load 0QP contribution of graph
	for graphName in pair[1]:
		with open(pathToGraphContributions + "/order" + str(currOrder) + "/" + graphName 
				+ "_0qp.dat", "r") as file:
			contribution = file.read().replace("\n", "")
		outFile.write("\t\t\tret += " + convert(contribution, lookupTable) + ";\n")	

	outFile.write("\n\t\t\treturn ret;\n")
	outFile.write("\t\t}\n")

	outFile.write("\t#endif\n\n")
	

def writeKFile(outFile, pair, lookupTable):
	outFile.write("\t#if NSITES == " + str(pair[0]) + "\n")
	outFile.write("\t\tdouble f ( const State &state ) \n")
	outFile.write("\t\t{\n")
	outFile.write("\t\t\tdouble ret = 0;\n")
	
	# init site positions
	for n in range(pair[0]):
		outFile.write("\t\t\tpos s" + str(n) + " = state[" + str(n) + "];\n")

	# iteratoe over graph names and load contribution of graph
	for graphName in pair[1]:
		for i in range(pair[0]):
			for j in range(i, pair[0]):
				with open(pathToGraphContributions + "/order" + str(currOrder) + "/" + graphName 
						+ "_site_" + str(i) + "_to_" + str(j) + ".dat", "r") as file:
					contribution = file.read().replace("\n", "")
				#if i==0 and j==1: # TODO: Remove!
				#	convert(contribution)
				#print(contribution)
				if i == j:
					outFile.write("\t\t\tret += " + convert(contribution, lookupTable) + ";\n")	
					print(convert(contribution))
				else:
					outFile.write("\t\t\tret += " + convert(contribution, lookupTable) + "*cos_k(s" + str(j) + "-s" + str(i) + ");\n")	

	outFile.write("\n\t\t\treturn ret;\n")
	outFile.write("\t\t}\n")
	outFile.write("\t#endif\n\n")
	
def writeToFiles(sortedGraphsList, lookupTable):
	out0qpFile = open("Embedded_Functions_0qp.hpp", "w")
	outKFile = open("Embedded_Functions_K.hpp", "w")

	out0qpFile.write("#if PCUTORDER == " + str(currOrder) + "\n\n")
	outKFile.write("#if PCUTORDER == " + str(currOrder) + "\n\n")
	
	# iterate over pairs [nVertices, [graphName list]]
	for pair in sortedGraphsList:
		# 0-Qp
		write0qpFile(out0qpFile, pair, lookupTable)
		# k != 0
		#writeKFile(outKFile, pair)
		# k = 0
		# TODO implement ...
	
	out0qpFile.write("#endif\n\n\n")	
	outKFile.write("#endif\n\n\n")	
	out0qpFile.close()
	outKFile.close()	

#==================================================================================================#
																			 ##############
																			 #MAIN PROGRAM#
																			 ##############
#==================================================================================================#
print("Number of arguments:", len(sys.argv), "arguments")
print("Argument List:", str(sys.argv))

pathToGraphsList = sys.argv[1] 
pathToGraphContributions = sys.argv[2]
maxOrder = int(sys.argv[3])

for currOrder in range(1, maxOrder+1): 
	#for nVertices in range(2, currOrder+2):
	#directory = pathToGraphContributions + "/order" + str(currOrder)
	
	sortedGraphsList, lookupTable = makeGraphNameList(pathToGraphsList, currOrder)
	writeToFiles(sortedGraphsList, lookupTable)

#result1 = re.search('\*(.*)\^', s)
#print(result1.group(1))

#a = r''' Example * this is a very annoying string
#that takes up multiple lines
#and h@s a// kind{s} of stupid symbols in it
#^2 String'''	
#result = re.search('\*(.*)\^2', a, flags=re.DOTALL)
#print(result.group(1))
#print(re.sub('\*.*\^', "Pow(" + result.group(1) + ")", a, flags=re.DOTALL))


	
