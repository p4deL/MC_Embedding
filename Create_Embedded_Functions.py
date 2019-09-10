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

def convert(data):
	return data
	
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

print("Number of arguments:", len(sys.argv), "arguments")
print("Argument List:", str(sys.argv))

def write0qpFile(sortedGraphsList):
	out0qpFile.write("#if PCUTORDER == " + str(currOrder) + "\n")
	
	# iterate over pairs [nVertices, [graphName list]]
	for pair in sortedGraphsList:
		out0qpFile.write("\t#if NSITES == " + str(pair[0]) + "\n")
		out0qpFile.write("\t\tdouble f ( const State &state ) \n")
		out0qpFile.write("\t\t{\n")
		out0qpFile.write("\t\t\tdouble ret = 0;\n")
		
		# init site positions
		for n in range(pair[0]):
			out0qpFile.write("\t\t\tpos s" + str(n) + " = state[" + str(n) + "];\n")

		# iteratoe over graph names and load 0QP contribution of graph
		for graphName in pair[1]:
			with open(pathToGraphContributions + "/order" + str(currOrder) + "/" + graphName + "_0qp.dat", "r") as file:
				contribution = file.read().replace("\n", "")
			out0qpFile.write("\t\t\tret += " + contribution)	

		out0qpFile.write("\n\t\t\treturn ret;\n")
		out0qpFile.write("\t\t}\n")

		out0qpFile.write("\t#endif\n\n")
	out0qpFile.write("#endif\n\n\n")	


#==================================================================================================#
																			 ##############
																			 #MAIN PROGRAM#
																			 ##############
#==================================================================================================#
pathToGraphsList = sys.argv[1] 
pathToGraphContributions = sys.argv[2]
maxOrder = int(sys.argv[3])

for currOrder in range(1, maxOrder+1): 
	#for nVertices in range(2, currOrder+2):
	#directory = pathToGraphContributions + "/order" + str(currOrder)
	
	sortedGraphsList = makeGraphNameList(pathToGraphsList, currOrder)
			
	# 0-QP
	out0qpFile = open("Embedded_Functions_0qp.hpp", "w")
	write0qpFile(sortedGraphsList)
	out0qpFile.close()
	
	# k = 0
	# TODO implement later
		
	# k != 0		
	out0qpFile = open("Embedded_Functions_0qp.hpp", "w")
	write0qpFile(sortedGraphsList)
	out0qpFile.close()
