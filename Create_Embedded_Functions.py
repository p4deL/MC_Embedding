#!/usr/bin/python

import operator
import os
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

def convert(string):
	for i in range(currOrder):
		for j in range(currOrder):
			

	#string.replace("h" + str(i*currOrder + j), "fast_pow(s" + )
	
	return string
	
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
		with open(pathToGraphsList + "/" + graphName, "r") as file:
			for line in dropwhile(isComment, file):
				nVertices = int(line)
				break

		# extract graph number
		graphNumber = graphName 
		for o in range(1, currOrder+1):
			graphNumber = graphNumber.replace("_order" + str(o) + ".cfg", "")
		
		# append pair to sorted list
		baseName =  "pcut_LatticeModel_order" + str(currOrder) +  "_graph"
		sortedGraphsList[nVertices-1][1].append(baseName + graphNumber)		 
	
	print(sortedGraphsList)
	return sortedGraphsList

def write0qpFile(outFile, pair):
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
		outFile.write("\t\t\tret += " + contribution + ";\n")	

	outFile.write("\n\t\t\treturn ret;\n")
	outFile.write("\t\t}\n")

	outFile.write("\t#endif\n\n")
	

def writeKFile(outFile, pair):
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
				if i == j:
					outFile.write("\t\t\tret += " + contribution + ";\n")	
				else:
					outFile.write("\t\t\tret += " + contribution + "*cos_k(s" + str(j) + "-s" + str(i) + ");\n")	

	outFile.write("\n\t\t\treturn ret;\n")
	outFile.write("\t\t}\n")
	outFile.write("\t#endif\n\n")
	
def writeToFiles(sortedGraphsList):
	out0qpFile = open("Embedded_Functions_0qp.hpp", "w")
	outKFile = open("Embedded_Functions_K.hpp", "w")

	out0qpFile.write("#if PCUTORDER == " + str(currOrder) + "\n\n")
	outKFile.write("#if PCUTORDER == " + str(currOrder) + "\n\n")
	
	# iterate over pairs [nVertices, [graphName list]]
	for pair in sortedGraphsList:
		# 0-Qp
		write0qpFile(out0qpFile, pair)
		# k != 0
		writeKFile(outKFile, pair)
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
	
	sortedGraphsList = makeGraphNameList(pathToGraphsList, currOrder)
	writeToFiles(sortedGraphsList)
	
	
	
