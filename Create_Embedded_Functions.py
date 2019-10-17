#!/usr/bin/python

import operator
import os
import sys, getopt
from itertools import dropwhile


###
# lists all files in dir except hidden ones
###
def listdir_nohidden(path):
	retList = []
	for f in os.listdir(path):
		if not f.startswith('.'):
			retList.append(f)
	return retList


###
# converts fractional string number to float
###
def convertToFloat(fracStr):
	try:
		return float(fracStr)
	except ValueError:
		num, denom = fracStr.split('/')
		try:
			leading, num = num.split(' ')
			whole = float(leading)
		except ValueError:
			whole = 0
		frac = float(num) / float(denom)
		return whole - frac if whole < 0 else whole + frac


###
# checks if string is a comment
###
def isComment(string):
	return (string.startswith('#') or string.startswith("\n"))


###
# retuns reversed string
###
def reverse(string):
	return string[::-1]


###
# converts contributions into suitable c++ format
###
def convert(string, lookupTable):
	# string = string.lstrip("+")
	# if string[0] == "-":
	#	string[0] = "-1*"

	# substitute fractions with float numbers #

	# second = 0
	# revString = reverse(string)
	#
	# while True:
	#	# search remaining string
	#	revString = revString[second:]
	#	# find a closing bracket
	#	first = revString.find(")")
	#	
	#	if first == -1:
	#		break
	#	# substitute imaginary part
	#	
	#	# find a comma to extract real number
	#	second = revString[first:].find(",") + len(revString[:first])
	#	
	#	# get string number
	#	strNumber = reverse(revString[first+1:second])
	#	# calculate index in actual string
	#	index = len(revString) - second
	#	# substitute with floating point number
	#	string = string[:index] + str(convertToFloat(strNumber)) + string[index+len(strNumber):]
	#
	#	# substitute real part
	#	
	#	first = second
	#	# find an opening bracket
	#	second = revString[first:].find("(") + len(revString[:first])
	#	# get string number 
	#	strNumber = reverse(revString[first+1:second])
	#	# calculate index in actual string
	#	index = len(revString) - second
	#	# substitute with floating point number
	#	string = string[:index] + str(convertToFloat(strNumber)) + string[index+len(strNumber):]

	# substitute prefactor brackets with std::complex #

	# string = string.replace("(", "std::complex(")

	# substitute powers #

	# reverse string to start search from behind
	string = string.replace("Cos[b]", "cos(b)")
	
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
			exponent = revString[first - 1]  # FIXME works only for exponents with one digit
			# find base of power
			second = revString[first:].find("*") + len(revString[:first - 1])
			base = reverse(revString[first + 1:second + 1])

			# create replacement string of base
			replacement = "pow(" + base + ", " + exponent + ")"
			# do substitution in actual string
			index = len(revString) - second
			string = string[:index - 1] + replacement + string[index + 1 + len(base):]

	# substitute bonds variables with power law # 

	for bond in lookupTable:
		string = string.replace("x" + str(bond[0]), "fast_pow(s" + str(bond[2]) + ", s" + str(bond[1]) + ")")

	return string


###
# read in number of vertices, number of extra info bits and lookup table for
# bond number - vertices
###
def readFromFile(name):
	readLine = symmetryNumber = nVertices = nExtraInfo = 0
	lookupTable = []

	with open(name, "r") as file:
		for line in file.readlines():
			if line.startswith("# Symmetry number"):
				symmetryNumber = int(line.replace("# Symmetry number = ", ""))
			elif not (line.startswith("#") or line.startswith("\n")):
				if readLine == 0:
					nVertices = int(line)
				elif readLine == 1:
					nExtraInfo = int(line)
				elif readLine > 1:
					line = line.replace(";\n", "")
					bond = line.split(" ")
					lookupTable.append(bond)

				readLine += 1

	# sort lookupTable in reverse order (for currect substitutions later on)			
	lookupTable.sort(key=lambda bond: bond[0], reverse=True)

	return (symmetryNumber, nVertices, nExtraInfo, lookupTable)


###
# reads in graphs list
###
def makeGraphList(pathToGraphsList, currOrder):
	# read graph names and init list with read names
	with open(pathToGraphsList + "/_0_graphsList_order" + str(currOrder) + ".cfg", "r") as file:
		graphNamesList = file.readlines()
	graphNamesList = [line.replace("\n", "") for line in graphNamesList]

	# Make sorted list with pairs of number of vertices and list of graph names,
	# for example:
	# [[2, ['pcut_LatticeModel_order1_graph_1', symmetryNumber, nExtraInfo, lookupTable]]]
	# [[2, ['pcut_LatticeModel_order2_graph_1', symmetryNumber, nExtraInfo, lookupTable]], 
	#		[3, ['pcut_LatticeModel_order2_graph_6', symmetryNumber, nExtraInfo, lookupTable]]]

	# init with number of vertices
	sortedGraphList = [[x, []] for x in range(2, currOrder + 2)]
	
	# iterate over graph names
	for graphName in graphNamesList:
		
		symmetryNumber, nVertices, nExtraInfo, lookupTable = readFromFile(pathToGraphsList + "/" + graphName)
	
		# extract graph number
		graphNumber = graphName
		for o in range(1, currOrder + 1):
			graphNumber = graphNumber.replace("_order" + str(o) + ".cfg", "")

		# append pair to sorted list
		baseName = "pcut_LatticeModel_order" + str(currOrder) + "_graph"
		
		sortedGraphList[nVertices - 2][1].append([baseName + graphNumber, symmetryNumber, nExtraInfo, lookupTable])


	return sortedGraphList

###
# write Embedded_Functions for 0qp
###
def write0qpFile(outFile, pathToGraphContributions, graphList, nVertices, currOrder):
	outFile.write("\t#if NSITES == " + str(nVertices) + "\n")
	outFile.write("\t\tdouble f ( const State &state ) \n")
	outFile.write("\t\t{\n")
	outFile.write("\t\t\tdouble ret = 0;\n")

	# init site positions
	for n in range(nVertices):
		outFile.write("\t\t\tcoord_t s" + str(n) + " = state[" + str(n) + "];\n")

	# iteratoe over graph names and load 0QP contribution of graph
	for graph in graphList:
		graphName = graph[0]
		lookupTable = graph[3]
			
		with open(pathToGraphContributions + "/order" + str(currOrder) + "/" + graphName
							+ "_0qp.dat", "r") as file:
			contribution = file.read().replace("\n", "")
		if contribution != "" and contribution != "0" and contribution != "0.":
			outFile.write("\t\t\tret += " + convert(contribution, lookupTable) + ";\n")

	outFile.write("\n\t\t\treturn ret;\n")
	outFile.write("\t\t}\n")

	outFile.write("\t#endif\n\n")


###
# write Embedded_Functions for 1qp
###
def writeKFile(outFile, pathToGraphContributions, graphList, nVertices, currOrder, kEqual0=False):
	outFile.write("\t#if NSITES == " + str(nVertices) + "\n")
	outFile.write("\t\tdouble f ( const State &state ) \n")
	outFile.write("\t\t{\n")
	outFile.write("\t\t\tdouble ret = 0;\n")

	# init site positions
	for n in range(nVertices):
		outFile.write("\t\t\tcoord_t s" + str(n) + " = state[" + str(n) + "];\n")

	# iterate over graph names and load contribution of graph
	for graph in graphList:
		graphName = graph[0]
		lookupTable = graph[3]
		
		for i in range(nVertices):
			for j in range(i, nVertices):
				with open(pathToGraphContributions + "/order" + str(currOrder) + "/" + graphName
									+ "_site_" + str(i) + "_to_" + str(j) + ".dat", "r") as file:
					contribution = file.read().replace("\n", "")
				if contribution != "" and contribution != "0" and contribution != "0.":
					if i == j or kEqual0 == True:
						outFile.write("\t\t\tret += " + convert(contribution, lookupTable) + ";\n")
					else:
						outFile.write(
							"\t\t\tret += (" + convert(contribution, lookupTable) + ")*cos_k(s" + str(j) + "-s" + str(i) + ");\n")

	outFile.write("\n\t\t\treturn ret;\n")
	outFile.write("\t\t}\n")
	outFile.write("\t#endif\n\n")


# ==================================================================================================#
###############
# MAIN PROGRAM#
###############
# ==================================================================================================#

###
# usage of command line
###
def usage():
	print(
		"Usage: Create_Embedded_Functions.py -l <path to graphslist> -c <path to graph contributions> -o <maximal order>")


###
# main function handles command line options and then iterates over all orders to process
###
def main(argv):
	pathToGraphsList = pathToGraphContributions = ""
	maxOrder = 0
	found_l = found_c = found_o = False
	try:
		opts, args = getopt.getopt(argv, "l:c:o:h", ["graphsListPath=", "graphContributionsPath=", "maxOrder=", "help"])
	except getopt.GetoptError:
		usage()
		sys.exit(2)
	for opt, arg in opts:
		if opt in ("-h", "--help"):
			print(
				"Usage: Create_Embedded_Functions.py -l <path to graphslist> -c <path to graph contributions> -o <maximal order>")
		elif opt in ("-l", "--graphsListPath"):
			pathToGraphsList = arg
			if pathToGraphsList[-1] == "/":
				pathToGraphsList = pathToGraphsList[:-1]
			found_l = True
		elif opt in ("-c", "graphContributionsPath"):
			pathToGraphContributions = arg
			if pathToGraphContributions[-1] == "/":
				pathToGraphContributions = pathToGraphContributions[:-1]
			found_c = True
		elif opt in ("-o", "--maxOrder"):
			maxOrder = int(arg)
			found_o = True

	if not found_l:
		print("Path to graphslist required")
		usage()
		sys.exit(2)
	if not found_c:
		print("Path to graph contributions required")
		usage()
		sys.exit(2)
	if not found_o:
		print("Maximal order must be specified")
		usage()
		sys.exit(2)

	out0qpFile = open("Lookup/Embedded_Functions_0qp.hpp", "w")
	outKFile = open("Lookup/Embedded_Functions_K.hpp", "w")
	outK0File = open("Lookup/Embedded_Functions_K_0.hpp", "w")

	for currOrder in range(1, maxOrder + 1):

		sortedGraphList = makeGraphList(pathToGraphsList, currOrder)
		# out0qpFile.write("#include <complex>\n\n")

		out0qpFile.write("#if PCUTORDER == " + str(currOrder) + "\n\n")
		outKFile.write("#if PCUTORDER == " + str(currOrder) + "\n\n")
		outK0File.write("#if PCUTORDER == " + str(currOrder) + "\n\n")

		# iterate over pairs [nVertices, [graphName list]]
		for (nVertices, graphList) in sortedGraphList:
		
			# 0-QP
			write0qpFile(out0qpFile, pathToGraphContributions, graphList, nVertices, currOrder)
			# k != 0
			writeKFile(outKFile, pathToGraphContributions, graphList, nVertices, currOrder)
			# k = 0
			writeKFile(outK0File, pathToGraphContributions, graphList, nVertices, currOrder, True)

		out0qpFile.write("#endif\n\n\n")
		outKFile.write("#endif\n\n\n")
		outK0File.write("#endif\n\n\n")

	out0qpFile.close()
	outKFile.close()
	outK0File.close()


if __name__ == "__main__":
	main(sys.argv[1:])
