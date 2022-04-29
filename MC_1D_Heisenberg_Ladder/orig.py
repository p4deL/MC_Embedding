# Create_Embedded_Functions.py
#
# Created on: 2019-08-16
# Author: padelhardt
#
# Program takes symmetry reduced graph contribution and converts them into c++ readable contributions and puts together
# contribution of same order and same number of sites.
# FIXME: Takes only h variables as input
# Usage: Create_Embedded_Functions.py -l <path to sym. reduced graphlist> -c <path to graph contributions>
# -m <model name>	-o <maximal order>
#
import getopt
import os
import re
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


def encrypt_floats_in_str(string):
	"""Replaces exponent format: 'e-' with 'e$' and 'e+' with 'e§'."""
	return string.replace("e-", "e$").replace("e+", "e§")


def decrypt_floats_in_str(string):
	"""Replaces exponent format: 'e$' with 'e-' and 'e§' with 'e+'."""
	return string.replace("e$", "e-").replace("e§", "e+")


def contribution_to_poly_list(string):
	"""Transform string polynomial to list of monomials."""

	string = string.replace("*^", "e")  # replace strange mathematica floating point format
	string = encrypt_floats_in_str(string)  # do this to split monomials correctly

	tmp_list = string.split("+")
	poly_list = []
	
	# iterate over summands
	for summand in tmp_list:

		# input real solver
		monomial_list = summand.split("-")

		# Probably not needed
		# handling special cases if first monomial has a negative sign
		#if monomial_list[0] == "(":
		#	monomial_list[1] = "-(" + monomial_list[1]
		#	monomial_list.pop(0)

		# iterate over monomials and add correct sign
		for idx, monomial in enumerate(monomial_list):
			if monomial != "":
				tmp_str = monomial.replace(" ", "")
				if idx == 0:
					poly_list.append("+" + decrypt_floats_in_str(tmp_str))
				else:
					poly_list.append("-" + decrypt_floats_in_str(tmp_str))

	return poly_list


def eq_sec_entry_lists(sorted_list_1, sorted_list_2):
	"""Return true if two sorted lists are equal."""
	for el_1, el_2 in zip(sorted_list_1, sorted_list_2):
		if el_1[1] != el_2[1]:
			return False

	return True


def convert(poly_list, sym_numb, lookup_table):
	"""Simplify the contribution (list of monomials) being a polynomial in the perturbation parameters which have the same 
	prefactor and exponent signature. Secondly, multiply the symmetry number to the prefactor. Thirdly, substitute the 
	perturbation parameters by the vertices connected by the associated link of the graph using the lookup table and 
	convert the contribution to a single string in the proper C++ format for the MCMC program. Lastly, return the string.
	Note: sym_num = -1 means no individual symmetry number.
	"""
	# Holds monomial's info in the form
	# [[prefactor1, [[param_numb1, exp1], [param_numb2, exp2], ...]], [prefactor2, [[param_numb1, exp1], ...]], ...]
	#						contribution of monomial1 																		contribution of monomial 2,				...
	data_list = []

	# iterate over monomials
	for monomial in poly_list:
		inner_list = []  # entry for single monomial

		# split into prefactor and single parameters and iterate over them
		for idx, el in enumerate(monomial.split("*")):
			if idx == 0:  # first entry is prefactor
				inner_list.append(float(el))
				inner_list.append([])
			else:  # all other should be parameters
				param_pos = el.find("h")
				exp_pos = el.find("^")
				if exp_pos != -1:  # no exponent found
					exponent = int(el[exp_pos + 1:])
					param_number = int(el[param_pos + 1:exp_pos])
					inner_list[1].append([param_number, exponent])
				else:  # exponent > 1
					param_number = int(el[param_pos + 1:])
					inner_list[1].append([param_number, 1])

		data_list.append(inner_list)  # add monomial to poly data list

	# sort list of 'parameter-exponent pairs' by exponents in descending order
	data_list = [[el[0], sorted(el[1], key=lambda x: x[1], reverse=True)] for el in data_list]
	# sort monomials by prefactors
	data_list = sorted(data_list, key=lambda x: x[0])

	# symmetry reduced list
	reduced_data_list = []
	if len(data_list) > 1:  # otherwise no need to reduce list
		idx_red = 0

		# iterate over monomials
		for idx, el in enumerate(data_list):
			# prefactor
			if idx == 0:
				reduced_data_list.append(el)
			# test if prefactor and exponent signature is identical
			elif reduced_data_list[idx_red][0] == el[0] and eq_sec_entry_lists(reduced_data_list[idx_red][1], el[1]):
				reduced_data_list[idx_red][0] += el[0]  # add up prefactors
			else:  # cannot symmetry reduce
				reduced_data_list.append(el)
				idx_red += 1
	else:
		reduced_data_list = data_list

	out_str = ""

	# once again iterate over monomials, but this time reduced list
	for idx, monomial in enumerate(reduced_data_list):
		if sym_numb == -1:  # no individual symmetry number (0qp)
			prefactor = monomial[0]
		else:  # individual symmetry number for this specific hopping (1qp)
			prefactor = monomial[0] * int(sym_numb)
		if idx == 0:  # prefactor
			out_str += str(prefactor)
		elif prefactor < 0:
			out_str += " - " + str(abs(prefactor))
		else:
			out_str += " + " + str(prefactor)

		# convert exp=1 powers to c++ format
		for el in monomial[1]:
			param_number = str(el[0])
			exponent = str(el[1])
			if exponent == "1":
				out_str += "*h" + param_number
			else:
				out_str += "*pow(h" + param_number + ", " + exponent + ")"

	# convert remaining powers to c++ format
	for bond in lookup_table:
		out_str = out_str.replace("h" + str(bond[0]), "fast_pow(s" + str(bond[2]) + ", s" + str(bond[1]) + ")")

	return out_str


def convert_1qp_safe(poly_list, sym_numb, lookup_table):
	"""DEPRECATED: Multiply the contribution (list of monomials) being a polynomial in the perturbation parameters
	with the symmetry number. Also, substitute the perturbation parameters by the vertices connected by the associated link
	of the graph using the lookup table and convert the contribution to a single string in the proper C++ format for the
	MCMC program. Lastly, return the string.
	"""
	out_str = ""
	# iterate over monomials
	for monomial in poly_list:

		monomial = monomial.replace("*^", "e")  # replace strange mathematica floating point format
		# substitute parameters with vertices using the lookup table
		for bond in lookup_table:
			monomial = monomial.replace("h" + str(bond[0]), "fast_pow(s" + str(bond[2]) + ", s" + str(bond[1]) + ")")

		# split into prefactor and single parameters and iterate over them
		for idx, el in enumerate(monomial.split("*")):
			pos = el.find("^")
			if pos != -1:  # no exponent found
				exponent = el[pos + 1:]
				base = el[:pos]
				tmp_str = "pow(" + base + ", " + exponent + ")"
			elif idx == 0:  # first entry
				if el.startswith("fast_pow") and sym_numb != 1:  # is parameter
					tmp_str = sym_numb + "*" + el
				else:  # is prefactor
					prefactor = float(el) * int(sym_numb)
					tmp_str = "+" + str(prefactor)
			else:  # all other should be parameters anyway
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
	# read symmetry reduced graph list
	with open(path_to_graph_list + "/_0_symGraphsList_order" + str(curr_order) + ".cfg", "r") as file:
		cur_graph_name = 'none'
		info_list = []
		for line in file.readlines():
			if not line.startswith("#"):  # not a comment
				line = line.replace('\n', '')

				# extract info of contribution
				graph_name, hop_from, hop_to, sym_numb = line.split(' ')
				if cur_graph_name == 'none':  # no graph read in so far
					cur_graph_name = graph_name
					graph_info = (graph_name, [(hop_from, hop_to, sym_numb)])
				elif graph_name != cur_graph_name:  # new graph
					cur_graph_name = graph_name
					info_list.append(graph_info)
					graph_info = (graph_name, [(hop_from, hop_to, sym_numb)])
				else:  # no new graph but another hopping
					graph_info[1].append((hop_from, hop_to, sym_numb))

	info_list.append(graph_info)

	# Goal: Make sorted list with pairs of number of vertices and list of graph names,
	# for example:
	# [[2, ['pcut_LatticeModel_order1_graph_1', symmetry_number, hopping_sym_list, n_extra_info, lookup_table]]]
	# [[2, ['pcut_LatticeModel_order2_graph_1', symmetry_number, hopping_sym_list, n_extra_info, lookup_table]],
	#		[3, ['pcut_LatticeModel_order2_graph_6', symmetry_number, hopping_sym_list, n_extra_info, lookup_table]]]

	# init with number of vertices
	sorted_graph_list = [[x, []] for x in range(2, curr_order + 2)]

	# iterate over graph names
	for graph_info in info_list:
		graph_name = graph_info[0]
		hopping_sym_list = graph_info[1]

		# extract info from bondfile
		symmetry_number, n_vertices, n_extra_info, lookup_table = read_bondfile(path_to_graph_list + "/" + graph_name)

		# extract graph number
		pattern = "_(.*?)_"
		graph_number = re.search(pattern, graph_name).group(1)

		# append info to sorted list
		base_name = "pcut_" + model + "_order" + str(curr_order) + "_graph_"
		sorted_graph_list[n_vertices - 2][1].append(
			(base_name + graph_number, symmetry_number, hopping_sym_list, n_extra_info, lookup_table))

	return sorted_graph_list


def write_0qp_file(out_file, path_to_graph_contributions, graph_list, n_vertices, curr_order):
	"""Write graph 0qp contributions of current order and number of vertices to file."""
	out_file.write("\t#if NSITES == " + str(n_vertices) + "\n")
	out_file.write("\t\tdouble f ( const State &state ) \n")
	out_file.write("\t\t{\n")
	out_file.write("\t\t\tdouble ret = 0;\n")

	# write initial site positions
	for n in range(n_vertices):
		out_file.write("\t\t\tcoord_t s" + str(n) + " = state[" + str(n) + "];\n")

	# iterate over graph names and load 0qp contribution of graph
	for graph in graph_list:
		graph_name = graph[0]
		lookup_table = graph[4]

		# read graph contribution
		with open(path_to_graph_contributions + "/order" + str(curr_order) + "/" + graph_name + "_0qp.dat", "r") as file:
			contribution = file.read().replace("\n", "")

		# if non-zero contribution, convert
		if contribution != "" and contribution != "0" and contribution != "0.":
			poly_list = contribution_to_poly_list(contribution)
			out_file.write("\t\t\tret += " + convert(poly_list, -1, lookup_table) + ";\n")

	out_file.write("\n\t\t\treturn ret;\n")
	out_file.write("\t\t}\n")

	out_file.write("\t#endif\n\n")


def write_k_file(out_file, path_to_graph_contributions, graph_list, n_vertices, curr_order, k_equal_0=False):
	"""Write graph 0qp contributions of current order and number of vertices to file."""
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

		# iterate over hopping of current graph
		for (i, j, sym_numb) in hopping_list:

			# read graph contribtion
			with open(path_to_graph_contributions + "/order" + str(curr_order) + "/" + graph_name + "_site_" + i + "_to_" + j
								+ ".dat", "r") as file:
				contribution = file.read().replace("\n", "")

			# if non-zero contribution, convert
			if contribution != "" and contribution != "0" and contribution != "0.":
				poly_list = contribution_to_poly_list(contribution)
				if i == j or k_equal_0:  # cosine is always one in this case
					out_file.write("\t\t\tret += " + convert(poly_list, sym_numb, lookup_table) + ";\n")
				else:
					out_file.write(
						"\t\t\tret += (" + convert(poly_list, sym_numb, lookup_table) + ")*cos_k(s" + str(j) + "-s" + str(
							i) + ");\n")

	out_file.write("\n\t\t\treturn ret;\n")
	out_file.write("\t\t}\n")
	out_file.write("\t#endif\n\n")


def param_use(argv):
	"""Read parameter input."""
	path_to_graph_list = path_to_graph_contributions = model = ""
	max_order = 0
	found_l = found_c = found_m = found_o = False
	try:
		opts, args = getopt.getopt(argv, "l:c:m:o:h", ["graphListPath=", "graphContributionsPath=", "model=", "maxOrder=",
																									 "help"])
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
		"Usage: Create_Embedded_Functions.py -l <path to sym. reduced graphslist> -c <path to graph contributions> -o "
		"<maximal order>")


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

