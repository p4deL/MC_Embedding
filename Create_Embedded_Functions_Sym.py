# Create_Embedded_Functions.py
#
# Created on: 2019-08-16
# Author: padelhardt
#
# Program takes graph contribution and converts them into c++ readable contributions and puts together contribution
# of same order and same number of sites.
# Usage: Create_Embedded_Functions.py -l <path to sym. reduced graphlist>
# -c <path to graph contributions> -m <model name>	-o <maximal order>
#
import getopt
import os
import re
import sys


def listdir_nohidden(path):
	# lists all files in dir except hidden ones

	ret_list = []
	for f in os.listdir(path):
		if not f.startswith('.'):
			ret_list.append(f)
	return ret_list


def convert_to_float(frac_str):
	# converts fractional string number to float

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
	return string.startswith('#') or string.startswith("\n")


def reverse(string):
	return string[::-1]


def contribution_to_poly_list(string):
	# TODO Description
	tmp_list = string.split("+")
	poly_list = []
	# iterate over summands
	for summand in tmp_list:

		# input real solver
		monomial_list = summand.split("-")

		# handling special cases if first monomial has a negative sign
		# if monomial_list[0] == "(":
		#	monomial_list[1] = "-(" + monomial_list[1]
		#	monomial_list.pop(0)

		for idx, monomial in enumerate(monomial_list):
			if monomial != "":
				tmp_str = monomial.replace(" ", "")
				if idx == 0:
					poly_list.append("+" + tmp_str)
				else:
					poly_list.append("-" + tmp_str)

	# print(poly_list)
	return poly_list


def eq_sec_entry_lists(sorted_list_1, sorted_list_2):
	for el_1, el_2 in zip(sorted_list_1, sorted_list_2):
		if el_1[1] != el_2[1]:
			return False

	return True


def convert_3(poly_list, lookup_table):
	# converts graph contributions as poly_list into suitable c++ format

	# for monomial in poly_list:
	#	# converts to strange mathematica output c++ floating point number format
	#	monomial = monomial.replace("*^", "e")

	# exp_param_list = [monomial.replace("*^", "e").split("*") for monomial in poly_list]
	out_str = ""
	data_list = []
	for monomial in poly_list:
		monomial = monomial.replace("*^", "e")
		# for bond in lookup_table:
		#	monomial = monomial.replace("x" + str(bond[0]), "fast_pow(s" + str(bond[2]) + ", s" + str(bond[1]) + ")")

		inner_list = []
		for idx, el in enumerate(monomial.split("*")):
			if idx == 0:
				inner_list.append(float(el))
				inner_list.append([])
			else:
				param_pos = el.find("x")
				exp_pos = el.find("^")
				if exp_pos != -1:
					exponent = int(el[exp_pos + 1:])
					param_number = int(el[param_pos + 1:exp_pos])
					inner_list[1].append([param_number, exponent])
				else:
					param_number = int(el[param_pos + 1:])
					inner_list[1].append([param_number, 1])

		data_list.append(inner_list)
	#print(data_list)
	# sort sort bonds by exponents
	data_list = [[el[0], sorted(el[1], key=lambda x: x[1], reverse=True)] for el in data_list]
	# sort by prefactors
	data_list = sorted(data_list, key=lambda x: x[0])

	reduced_data_list = []
	if len(data_list) > 1:
		idx_red = 0
		for idx, el in enumerate(data_list):
			if idx == 0:
				reduced_data_list.append(el)
			elif reduced_data_list[idx_red][0] == el[0] and eq_sec_entry_lists(reduced_data_list[idx_red][1], el[1]):
				reduced_data_list[idx_red][0] += el[0]
			else:
				reduced_data_list.append(el)
				idx_red += 1
	else:
		reduced_data_list = data_list

	out_str = ""
	for idx, monomial in enumerate(reduced_data_list):
		prefactor = monomial[0]
		if idx == 0:
			out_str += str(prefactor)
		elif prefactor < 0:
			out_str += " - " + str(abs(prefactor))
		else:
			out_str += " + " + str(prefactor)

		for el in monomial[1]:
			param_number = str(el[0])
			exponent = str(el[1])
			if exponent == "1":
				out_str += "*x" + param_number
			else:
				out_str += "*pow(x" + param_number + ", " + exponent + ")"

	for bond in lookup_table:
		out_str = out_str.replace("x" + str(bond[0]), "fast_pow(s" + str(bond[2]) + ", s" + str(bond[1]) + ")")

	return out_str


def convert_2(poly_list, lookup_table):
	# converts graph contributions as poly_list into suitable c++ format

	# for monomial in poly_list:
	#	# converts to strange mathematica output c++ floating point number format
	#	monomial = monomial.replace("*^", "e")

	# exp_param_list = [monomial.replace("*^", "e").split("*") for monomial in poly_list]
	out_str = ""
	for monomial in poly_list:
		monomial = monomial.replace("*^", "e")
		for bond in lookup_table:
			monomial = monomial.replace("x" + str(bond[0]), "fast_pow(s" + str(bond[2]) + ", s" + str(bond[1]) + ")")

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
	print(out_str)
	return out_str


def convert(string, lookup_table):
	# converts string graph contributions into suitable c++ format

	# substitute prefactor brackets with std::complex #
	# string = string.replace("(", "std::complex(")
	# converts to strange mathematica output c++ floating point number format
	string = string.replace("*^", "e")

	# reverse string to start search from behind
	rev_string = reverse(string)
	second = 0

	while True:
		# search remaining string
		rev_string = rev_string[second:]
		# find a power in string
		first = rev_string.find("^")
		if first == -1:
			break
		else:
			# find exponent of power
			exponent = rev_string[first - 1]  # FIXME works only for exponents with one digit
			# find base of power
			second = rev_string[first:].find("*") + len(rev_string[:first - 1])
			base = reverse(rev_string[first + 1:second + 1])

			# create replacement string of base
			replacement = "pow(" + base + ", " + exponent + ")"

			# do substitution in actual string
			index = len(rev_string) - second
			string = string[:index - 1] + replacement + string[index + 1 + len(base):]

	# substitute bonds variables with power law #
	for bond in lookup_table:
		string = string.replace("x" + str(bond[0]), "fast_pow(s" + str(bond[2]) + ", s" + str(bond[1]) + ")")

	return string


def read_file(name):
	# read in number of vertices, number of extra info bits and lookup table for
	# bond number - vertices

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
	# read graph names and init list with read names
	with open(path_to_graph_list + "/_0_symGraphsList_order" + str(curr_order) + ".cfg", "r") as file:
		cur_graph_name = 'none'
		info_list = []
		#graph_info = []
		for line in file.readlines():
			if not line.startswith("#"):
				line = line.replace('\n', '')
				graph_name, hop_from, hop_to, sym_numb = line.split(' ')
				if cur_graph_name == 'none':
					cur_graph_name = graph_name
					graph_info = (graph_name, [(hop_from, hop_to, sym_numb)])
				elif graph_name != cur_graph_name:
					cur_graph_name = graph_name
					info_list.append(graph_info)
					graph_info = (graph_name, [(hop_from, hop_to, sym_numb)])
				else:
					graph_info[1].append((hop_from, hop_to, sym_numb))

	info_list.append(graph_info)

	# Make sorted list with pairs of number of vertices and list of graph names,
	# for example:
	# [[2, ['pcut_LatticeModel_order1_graph_1', symmetry_number, hopping_sym_list, n_extra_info, lookup_table]]]
	# [[2, ['pcut_LatticeModel_order2_graph_1', symmetry_number, hopping_sym_list, n_extra_info, lookup_table]],
	#		[3, ['pcut_LatticeModel_order2_graph_6', symmetry_number, hopping_sym_list, n_extra_info, lookup_table]]]

	# init with number of vertices
	sorted_graph_list = [[x, []] for x in range(2, curr_order + 2)]

	print(info_list)
	# iterate over graph names
	for graph_info in info_list:
		graph_name = graph_info[0]
		hopping_sym_list = graph_info[1]
		print(graph_name)

		symmetry_number, n_vertices, n_extra_info, lookup_table = read_file(path_to_graph_list + "/" + graph_name)

		pattern = "_(.*?)_"
		graph_number = re.search(pattern, graph_name).group(1)
		# append pair to sorted list
		base_name = "pcut_" + model + "_order" + str(curr_order) + "_graph_"
		sorted_graph_list[n_vertices - 2][1].append((base_name + graph_number, symmetry_number, hopping_sym_list, n_extra_info, lookup_table))

	return sorted_graph_list


def write_0qp_file(out_file, path_to_graph_contributions, graph_list, n_vertices, curr_order):
	# write Embedded_Functions for 0qp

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
		lookup_table = graph[4]

		with open(path_to_graph_contributions + "/order" + str(curr_order) + "/" + graph_name
							+ "_0qp.dat", "r") as file:
			contribution = file.read().replace("\n", "")
		if contribution != "" and contribution != "0" and contribution != "0.":
			# out_file.write("\t\t\tret += " + convert(contribution, lookup_table) + ";\n")
			poly_list = contribution_to_poly_list(contribution)
			out_file.write("\t\t\tret += " + convert_3(poly_list, lookup_table) + ";\n")

	out_file.write("\n\t\t\treturn ret;\n")
	out_file.write("\t\t}\n")

	out_file.write("\t#endif\n\n")


def write_k_file(out_file, path_to_graph_contributions, graph_list, n_vertices, curr_order, k_equal_0=False):
	# write Embedded_Functions for 1qp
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
		hopping_list = graph[2]
		lookup_table = graph[4]
		print(hopping_list)
		for (i, j, sym_numb) in hopping_list:
			print(i, j, sym_numb)
			with open(path_to_graph_contributions + "/order" + str(curr_order) + "/" + graph_name
								+ "_site_" + i + "_to_" + j + ".dat", "r") as file:
				contribution = file.read().replace("\n", "")
			if contribution != "" and contribution != "0" and contribution != "0.":
				if i == j or k_equal_0:
					out_file.write("\t\t\tret += " + convert(contribution, lookup_table) + ";\n")
				else:
					out_file.write("\t\t\tret += (" + convert(contribution, lookup_table) + ")*cos_k(s" + str(j) + "-s" + str(i) + ");\n")

		#for i in range(n_vertices):
		#	for j in range(i, n_vertices):
		#		with open(path_to_graph_contributions + "/order" + str(curr_order) + "/" + graph_name
		#							+ "_site_" + str(i) + "_to_" + str(j) + ".dat", "r") as file:
		#			contribution = file.read().replace("\n", "")
		#		if contribution != "" and contribution != "0" and contribution != "0.":
		#			if i == j or k_equal_0:
		#				out_file.write("\t\t\tret += " + convert(contribution, lookup_table) + ";\n")
		#			else:
		#				out_file.write(
		#					"\t\t\tret += (" + convert(contribution, lookup_table) + ")*cos_k(s" + str(j) + "-s" + str(i) + ");\n")

	out_file.write("\n\t\t\treturn ret;\n")
	out_file.write("\t\t}\n")
	out_file.write("\t#endif\n\n")


def param_use(argv):
	path_to_graph_list = path_to_graph_contributions = model = ""
	max_order = 0
	found_l = found_c = found_m = found_o = False
	try:
		opts, args = getopt.getopt(argv, "l:c:m:o:h",
															 ["graphListPath=", "graphContributionsPath=", "model=", "maxOrder=", "help"])
	except getopt.GetoptError:
		usage()
		sys.exit(2)
	for opt, arg in opts:
		if opt in ("-h", "--help"):
			print(
				"Usage: Create_Embedded_Functions.py -l <path to sym. reduced graphlist> -c <path to graph contributions> -m "
				"<model name> -o <maximal order>")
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

	for curr_order in range(1, max_order + 1):
		print(curr_order)
		sorted_graph_list = make_graph_list(path_to_graph_list, model, curr_order)
		# out0qpFile.write("#include <complex>\n\n")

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
