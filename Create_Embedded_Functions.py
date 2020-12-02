# Create_Embedded_Functions.py
#
# Created on: 2019-08-16
# Author: padelhardt
#
# Program takes graph contribution and converts them into c++ readable contributions and puts together contribution
# of same order and same number of sites.
# FIXME: Takes only h variables as input
# Usage: Create_Embedded_Functions.py -l <path to graphlist> -c <path to graph contributions> -m <model name>
# 	-o <maximal order>
#
import getopt
import os
import sys


def listdir_nohidden(path):
	"""List all files in path except hidden ones."""
	ret_list = []
	for f in os.listdir(path):
		if not f.startswith('.'):
			ret_list.append(f)
	return ret_list


def convert_to_float(frac_str):
	"""Convert fractional string number to float."""

	try:
		return float(frac_str)
	except ValueError:
		num, denom = frac_str.split('/')
		try:
			leading, num = num.split(' ')
			whole = float(leading)
		except ValueError:
			whole = 0
		frac = float(num) / float(denom)
		return whole - frac if whole < 0 else whole + frac


def is_comment(string):
	"""Test for comment or empty line."""
	return string.startswith('#') or string.startswith("\n")


def reverse(string):
	"""Return reversed string."""
	return string[::-1]


def contribution_to_poly_list(string):
	"""Transform string polynomial to list of monomials."""

	tmp_list = string.split("+")
	poly_list = []

	# iterate over summands
	for summand in tmp_list:

		# input real solver
		monomial_list = summand.split("-")

		# Probably not needed
		# handling special cases if first monomial has a negative sign
		# if monomial_list[0] == "(":
		#	monomial_list[1] = "-(" + monomial_list[1]
		#	monomial_list.pop(0)

		# iterate over monomials and add correct sign
		for idx, monomial in enumerate(monomial_list):
			if monomial != "":
				tmp_str = monomial.replace(" ", "")
				if idx == 0:
					poly_list.append("+" + tmp_str)
				else:
					poly_list.append("-" + tmp_str)

	return poly_list


def convert(poly_list, lookup_table):
	"""Substitute the perturbation parameters in the contribution (list of monomials) by the vertices connected by the
	associated link of the graph using the lookup table and convert the contribution to a single string in the proper
	C++ format for the MCMC program. Lastly, return the string.
	"""

	# iterate over monomials
	out_str = ""
	for monomial in poly_list:
		monomial = monomial.replace("*^", "e")
		# replace parameters by iterating over lookup table to find sites
		for bond in lookup_table:
			monomial = monomial.replace("h" + str(bond[0]), "fast_pow(s" + str(bond[2]) + ", s" + str(bond[1]) + ")")

		# replace powers
		for el in monomial.split("*"):
			pos = el.find("^")
			if pos != -1:
				exponent = el[pos + 1:]
				base = el[:pos]
				tmp_str = "pow(" + base + ", " + exponent + ")"
			else:
				tmp_str = el

			out_str += "*" + tmp_str

	# cosmetics
	if out_str[:2] == "*+":
		out_str = out_str[2:]
	if out_str[:2] == "*-":
		out_str = out_str[1:]
	out_str = out_str.replace("*+", " + ")
	out_str = out_str.replace("*-", " - ")

	return out_str


def read_bondfile(name):
	"""Read in the number of vertices, number fo extra info bits and lookup table of bond file."""

	read_line = symmetry_number = n_vertices = n_extra_info = 0
	lookup_table = []

	with open(name, "r") as file:
		for line in file.readlines():
			if line.startswith("# Symmetry number"):
				symmetry_number = int(line.replace("# Symmetry number = ", ""))
			elif not (line.startswith("#") or line.startswith("\n")):
				if read_line == 0:
					n_vertices = int(line)
				elif read_line == 1:
					n_extra_info = int(line)
				elif read_line > 1:
					line = line.replace(";\n", "")
					bond = line.split(" ")
					lookup_table.append(bond)

				read_line += 1

	# sort lookupTable in reverse order (for correct substitutions later on)
	lookup_table.sort(key=lambda bond: bond[0], reverse=True)

	return symmetry_number, n_vertices, n_extra_info, lookup_table


def make_graph_list(path_to_graph_list, model, curr_order):
	"""Read graph names and make a (complicated) list where all symmetry reduced hoppings of those graphs are sorted by
	the number of vertices of the associated graph.
	"""

	# read graph list
	with open(path_to_graph_list + "/_0_graphsList_order" + str(curr_order) + ".cfg", "r") as file:
		graph_name_list = file.readlines()
	graph_name_list = [line.replace("\n", "") for line in graph_name_list]

	# Goal: Make sorted list with pairs of number of vertices and list of graph names,
	# for example:
	# [[2, ['pcut_LatticeModel_order1_graph_1', symmetry_number, n_extra_info, lookup_table]]]
	# [[2, ['pcut_LatticeModel_order2_graph_1', symmetry_number, n_extra_info, lookup_table]],
	#		[3, ['pcut_LatticeModel_order2_graph_6', symmetry_number, n_extra_info, lookup_table]]]

	# init with number of vertices
	sorted_graph_list = [[x, []] for x in range(2, curr_order + 2)]

	# iterate over graph names
	for graph_name in graph_name_list:

		# extract info from bondfile
		symmetry_number, n_vertices, n_extra_info, lookup_table = read_bondfile(path_to_graph_list + "/" + graph_name)

		# extract graph number
		graph_number = graph_name
		for o in range(1, curr_order + 1):
			graph_number = graph_number.replace("_order" + str(o) + ".cfg", "")

		# append pair to sorted list
		base_name = "pcut_" + model + "_order" + str(curr_order) + "_graph"
		sorted_graph_list[n_vertices - 2][1].append([base_name + graph_number, symmetry_number, n_extra_info, lookup_table])

	return sorted_graph_list


def write_0qp_file(out_file, path_to_graph_contributions, graph_list, n_vertices, curr_order):
	"""Write graph 0qp contributions of current order and number of vertices to file."""

	out_file.write("\t#if NSITES == " + str(n_vertices) + "\n")
	out_file.write("\t\tdouble f ( const State &state ) \n")
	out_file.write("\t\t{\n")
	out_file.write("\t\t\tdouble ret = 0;\n")

	# init site positions
	for n in range(n_vertices):
		out_file.write("\t\t\tcoord_t s" + str(n) + " = state[" + str(n) + "];\n")

	# iterate over graph names and load 0QP contribution of graph
	for graph in graph_list:
		graph_name = graph[0]
		lookup_table = graph[3]

		# read graph contribution
		with open(path_to_graph_contributions + "/order" + str(curr_order) + "/" + graph_name
							+ "_0qp.dat", "r") as file:
			contribution = file.read().replace("\n", "")

		# if non-zero contribution, convert
		if contribution != "" and contribution != "0" and contribution != "0.":
			poly_list = contribution_to_poly_list(contribution)
			out_file.write("\t\t\tret += " + convert(poly_list, lookup_table) + ";\n")

	out_file.write("\n\t\t\treturn ret;\n")
	out_file.write("\t\t}\n")

	out_file.write("\t#endif\n\n")


def write_k_file(out_file, path_to_graph_contributions, graph_list, n_vertices, curr_order, k_equal_0=False):
	"""Write graph hopping contributions of current order and number of vertices to file."""

	out_file.write("\t#if NSITES == " + str(n_vertices) + "\n")
	out_file.write("\t\tdouble f ( const State &state ) \n")
	out_file.write("\t\t{\n")
	out_file.write("\t\t\tdouble ret = 0;\n")

	# init site positions
	for n in range(n_vertices):
		out_file.write("\t\t\tcoord_t s" + str(n) + " = state[" + str(n) + "];\n")

	# iterate over graph names and load contribution of graph
	for graph in graph_list:
		graph_name = graph[0]
		lookup_table = graph[3]

		# iterate over all hoppings
		for i in range(n_vertices):
			for j in range(i, n_vertices):

				# read graph contribution
				with open(path_to_graph_contributions + "/order" + str(curr_order) + "/" + graph_name
									+ "_site_" + str(i) + "_to_" + str(j) + ".dat", "r") as file:
					contribution = file.read().replace("\n", "")

				# if non-zero contribution, convert
				if contribution != "" and contribution != "0" and contribution != "0.":
					poly_list = contribution_to_poly_list(contribution)
					if i == j or k_equal_0:  # cosine is always one in this case
						out_file.write("\t\t\tret += " + convert(poly_list, lookup_table) + ";\n")
					else:
						out_file.write(
							"\t\t\tret += (" + convert(poly_list, lookup_table) + ")*cos_k(s" + str(j) + "-s" + str(i) + ");\n")

	out_file.write("\n\t\t\treturn ret;\n")
	out_file.write("\t\t}\n")
	out_file.write("\t#endif\n\n")


def param_use(argv):
	"""Read parameter input."""

	path_to_graph_list = path_to_graph_contributions = model = ""
	max_order = 0
	found_l = found_c = found_m = found_o = False
	try:
		opts, args = getopt.getopt(argv, "l:c:m:o:h", ["graphListPath=", "graphContributionsPath=", "model=", "maxOrder=", "help"])
	except getopt.GetoptError:
		usage()
		sys.exit(2)
	for opt, arg in opts:
		if opt in ("-h", "--help"):
			print(
				"Usage: Create_Embedded_Functions.py -l <path to graph list> -c <path to graph contributions> -m <model name> "
				"-o <maximal order>")
		elif opt in ("-l", "--graphsListPath"):
			path_to_graph_list = arg
			if path_to_graph_list[-1] == "/":
				path_to_graph_list = path_to_graph_list[:-1]
			found_l = True
		elif opt in ("-c", "--graphContributionsPath"):
			path_to_graph_contributions = arg
			if path_to_graph_contributions[-1] == "/":
				path_to_graph_contributions = path_to_graph_contributions[:-1]
			found_c = True
		elif opt in ("-m", "--model"):
			model = arg
			found_m = True
		elif opt in ("-o", "--maxOrder"):
			max_order = int(arg)
			found_o = True

	if not found_l:
		print("Path to graphlist required")
		usage()
		sys.exit(2)
	if not found_c:
		print("Path to graph contributions required")
		usage()
		sys.exit(2)
	if not found_m:
		print("Name of model must be specified")
		usage()
		sys.exit(2)
	if not found_o:
		print("Maximal order must be specified")
		usage()
		sys.exit(2)

	return path_to_graph_list, path_to_graph_contributions, model, max_order


def usage():
	print(
		"Usage: Create_Embedded_Functions.py -l <path to graphslist> -c <path to graph contributions> -o <maximal order>")


def main(argv):

	path_to_graph_list, path_to_graph_contributions, model, max_order = param_use(argv)

	out_0qp_file = open("Lookup/Embedded_Functions_0qp.hpp", "w")
	out_k_file = open("Lookup/Embedded_Functions_K.hpp", "w")
	out_k0_file = open("Lookup/Embedded_Functions_K_0.hpp", "w")

	# iterate over orders
	for curr_order in range(1, max_order + 1):
		print("order " + str(curr_order))
		sorted_graph_list = make_graph_list(path_to_graph_list, model, curr_order)

		# write current order to file
		out_0qp_file.write("#if PCUTORDER == " + str(curr_order) + "\n\n")
		out_k_file.write("#if PCUTORDER == " + str(curr_order) + "\n\n")
		out_k0_file.write("#if PCUTORDER == " + str(curr_order) + "\n\n")

		# iterate over pairs [n_vertices, [graph_name list]]
		for (n_vertices, graph_list) in sorted_graph_list:
			write_0qp_file(out_0qp_file, path_to_graph_contributions, graph_list, n_vertices, curr_order)
			write_k_file(out_k_file, path_to_graph_contributions, graph_list, n_vertices, curr_order)
			write_k_file(out_k0_file, path_to_graph_contributions, graph_list, n_vertices, curr_order, True)

		out_0qp_file.write("#endif\n\n\n")
		out_k_file.write("#endif\n\n\n")
		out_k0_file.write("#endif\n\n\n")

	out_0qp_file.close()
	out_k_file.close()
	out_k0_file.close()


if __name__ == "__main__":
	main(sys.argv[1:])
