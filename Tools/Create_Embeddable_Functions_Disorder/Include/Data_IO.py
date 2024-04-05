# Data_IO.py
#
# Created on: 2021-03-15
# Author: padelhardt
#

import re
import numpy as np
import Include.Utilities as util


def read_bondfile(name):
	"""Read in the number of vertices, number fo extra info bits and lookup table of bond file."""

	read_line = n_vertices = n_extra_info = 0
	lookup_table = []

	with open(name, "r") as file:
		for line in file.readlines():
			if not (line.startswith("#") or line.startswith("\n")):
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

	# extract symmetry number
	symmetry_number = int(re.search('aut(.*).cfg', name).group(1))

	return symmetry_number, n_vertices, n_extra_info, lookup_table


def make_graph_list_0qp(path_to_graph_list, model, curr_order):
	"""Read graph names and make a list containting order graph number and a Lookup table. Graphs are sorted by
	the number of vertices of the associated graph.
	"""
	# read graph list
	with open(path_to_graph_list + "/graphlist_order" + str(curr_order) + ".cfg", "r") as file:
		graph_name_list = []
		for line in file.readlines():
			if not line.startswith("#"):  # not a comment
				graph_name = line.strip('\n')
				graph_name_list.append(graph_name)

	# Goal: Make sorted list with pairs of number of vertices and list of graph names,
	# for example:
	# [[2, ['pcut_LatticeModel_order1_graph_1', sym_number_global, n_extra_info, lookup_table]]]
	# [[2, ['pcut_LatticeModel_order2_graph_1', sym_number_global, n_extra_info, lookup_table]],
	#		[3, ['pcut_LatticeModel_order2_graph_6', sym_number_global, n_extra_info, lookup_table]]]

	# init with number of vertices
	sorted_graph_list = [[x, []] for x in range(2, curr_order + 2)]

	# iterate over graph names
	for graph_name in graph_name_list:

		# extract info from bondfile
		sym_numb_global, n_vertices, n_extra_info, lookup_table = read_bondfile(path_to_graph_list + "/" + graph_name)

		# extract graph number
		graph_number = re.search('Graphs/(.*)-.*-.*', graph_name).group(1)

		# append info to sorted list
		base_name = "pcut_" + model + "_order" + str(curr_order) + "_graph_"
		sorted_graph_list[n_vertices - 2][1].append((base_name + graph_number, sym_numb_global, n_extra_info, lookup_table))

	return sorted_graph_list



def make_graph_list(path_to_graph_list, model, curr_order):
	"""Read graph names and make a (complicated) list where all symmetry reduced processes of those graphs are sorted by
	the number of vertices of the associated graph.
	"""
	# read symmetry reduced graph list
	with open(path_to_graph_list + "/graphlist_procsym_order" + str(curr_order) + ".cfg", "r") as file:
		cur_graph_name = 'none'
		info_list = []
		for line in file.readlines():
			if not line.startswith("#"):  # not a comment
				line = line.replace('\n', '')

				# extract info of contribution
				graph_name, sym_numb_global, proc_from, proc_to, sym_numb_local = line.split(' ')
				sym_factor = str(sym_numb_local) + "/" + str(sym_numb_global)

				if cur_graph_name == 'none':  # no graph read in so far
					cur_graph_name = graph_name
					graph_info = (graph_name, [(proc_from, proc_to, sym_factor)])
				elif graph_name != cur_graph_name:  # new graph
					cur_graph_name = graph_name
					info_list.append(graph_info)
					graph_info = (graph_name, [(proc_from, proc_to, sym_factor)])
				else:  # no new graph but another process
					graph_info[1].append((proc_from, proc_to, sym_factor))

	info_list.append(graph_info)

	# Goal: Make sorted list with pairs of number of vertices and list of graph names,
	# for example:
	# [[2, ['pcut_LatticeModel_order1_graph_1', sym_number_global, process_sym_list, n_extra_info, lookup_table]]]
	# [[2, ['pcut_LatticeModel_order2_graph_1', sym_number_global, process_sym_list, n_extra_info, lookup_table]],
	#		[3, ['pcut_LatticeModel_order2_graph_6', sym_number_global, process_sym_list, n_extra_info, lookup_table]]]

	# init with number of vertices
	sorted_graph_list = [[x, []] for x in range(2, curr_order + 2)]

	# iterate over graph names
	for graph_info in info_list:
		graph_name = graph_info[0]
		process_sym_list = graph_info[1]

		# extract info from bondfile
		sym_numb_global, n_vertices, n_extra_info, lookup_table = read_bondfile(path_to_graph_list + "/" + graph_name)

		# extract graph number
		graph_number = re.search('Graphs/(.*)-.*-.*', graph_name).group(1)

		# append info to sorted list
		base_name = "pcut_" + model + "_order" + str(curr_order) + "_graph_"
		sorted_graph_list[n_vertices - 2][1].append(
			(base_name + graph_number, sym_numb_global, process_sym_list, n_extra_info, lookup_table))

	return sorted_graph_list


def write_0qp_file(out_file, path_to_graph_contributions, graph_0qp_list, n_vertices, curr_order):
	"""Write graph 0qp contributions of current order and number of vertices to file."""

	out_file.write("\t#if NSITES == " + str(n_vertices) + "\n")
	out_file.write("\t\tdouble f ( const State &state ) \n")
	out_file.write("\t\t{\n")
	out_file.write("\t\t\tdouble ret = 0;\n")

	# write initial site positions
	#for n in range(n_vertices):
	#	out_file.write("\t\t\tcoord_t s" + str(n) + " = state[" + str(n) + "];\n")

	# write initial site positions
	# the labeling corresponds to the canonical labeling of a linear graph
	# This is important for the convergence in >1D so the bonds of the reference and target sum coincide
	# as much as possible. This problem does not occur in 1D since the graph vertices get sorted before evlaluating ref.
	for n, n_odd in zip(np.arange(0, n_vertices / 2, 1, dtype=int), np.flip(np.arange(1, n_vertices, 2, dtype=int))):
		out_file.write("\t\t\tpos s" + str(n_odd) + " = state[" + str(n) + "];\n")

	for n, n_even in zip(np.arange(n_vertices / 2, n_vertices, 1, dtype=int), np.arange(0, n_vertices, 2, dtype=int)):
		out_file.write("\t\t\tpos s" + str(n_even) + " = state[" + str(n) + "];\n")

	# iterate over graph names and load 0qp contribution of graph
	ret_str = ""
	for graph in graph_0qp_list:
		graph_name = graph[0]
		sym_number_global = graph[1]
		lookup_table = graph[3]

		# read graph contribution
		with open(path_to_graph_contributions + "/order" + str(curr_order) + "/" + graph_name + "_0qp.dat", "r") as file:
			contribution = file.read().replace("\n", "")

		if contribution != "" and contribution != "0" and contribution != "0.":
			poly_list = util.contribution_to_poly_list(contribution)
			ret_str += "\t\t\tret += " + util.convert(poly_list, "1/" + str(sym_number_global), lookup_table) + ";\n"

	# predefine pow variables to aviod calculating the same powers more than once
	pow_var_str = util.get_pow_var_str(n_vertices, ret_str)
	out_file.write("\n" + pow_var_str + "\n" + ret_str)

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
	#for n in range(n_vertices):
	#	out_file.write("\t\t\tcoord_t s" + str(n) + " = state[" + str(n) + "];\n")

	# write initial site positions
	# the labeling corresponds to the canonical labeling of a linear graph
	# This is important for the convergence in >1D so the bonds of the reference and target sum coincide
	# as much as possible. This problem does not occur in 1D since the graph vertices get sorted before evlaluating ref.
	for n, n_odd in zip(np.arange(0, n_vertices / 2, 1, dtype=int), np.flip(np.arange(1, n_vertices, 2, dtype=int))):
		out_file.write("\t\t\tpos s" + str(n_odd) + " = state[" + str(n) + "];\n")

	for n, n_even in zip(np.arange(n_vertices / 2, n_vertices, 1, dtype=int), np.arange(0, n_vertices, 2, dtype=int)):
		out_file.write("\t\t\tpos s" + str(n_even) + " = state[" + str(n) + "];\n")

	# iterate over graph names and load contribution of graph
	ret_str = ""
	for graph in graph_list:
		graph_name = graph[0]
		process_list = graph[2]
		lookup_table = graph[4]

		# iterate over process of current graph
		for (i, j, sym_factor) in process_list:

			# modified name needed for structure factor
			name = graph_name.replace('order' + re.search('_order(.*)_graph', graph_name).group(1), 'order' + str(curr_order))

			# read graph contribtion
			with open(path_to_graph_contributions + "/order" + str(curr_order) + "/" + name + "_site_" + i + "_to_" + j
								+ ".dat", "r") as file:
				contribution = file.read().replace("\n", "")

			# if non-zero contribution, convert
			if contribution != "" and contribution != "0" and contribution != "0.":
				poly_list = util.contribution_to_poly_list(contribution)
				if i == j or k_equal_0:  # cosine is always one in this case
					ret_str += "\t\t\tret += " + util.convert(poly_list, sym_factor, lookup_table) + ";\n"
				else:
					ret_str += "\t\t\tret += (" + util.convert(poly_list, sym_factor, lookup_table) + ")*cos_k(s" + str(j) + "-s" + str(
							i) + ");\n"

	# predefine pow variables to aviod calculating the same powers more than once
	pow_var_str = util.get_pow_var_str(n_vertices, ret_str)
	out_file.write("\n" + pow_var_str + "\n" + ret_str)

	out_file.write("\n\t\t\treturn ret;\n")
	out_file.write("\t\t}\n")
	out_file.write("\t#endif\n\n")


def process_write_files(path_to_graph_list, path_to_graph_contributions, model='Model', max_order=1,
												quantity='GSEnergy'):
	"""Iterate over all orders, load graph infos and call the write functions. Distinguish between different quantities"""

	if quantity == 'GSEnergy':

		out_0qp_file = open("Lookup/Embeddable_Functions_0qp.hpp", "w")
		# iterate over orders
		for curr_order in range(1, max_order + 1):
			print("order " + str(curr_order))
			# load graph list
			sorted_graph_0qp_list = make_graph_list_0qp(path_to_graph_list, model, curr_order)

			# write current order to file
			out_0qp_file.write("#if PCUTORDER == " + str(curr_order) + "\n\n")
			for (n_vertices, graph_0qp_list) in sorted_graph_0qp_list:
				write_0qp_file(out_0qp_file, path_to_graph_contributions, graph_0qp_list, n_vertices, curr_order)
			out_0qp_file.write("#endif\n\n\n")

		out_0qp_file.close()

	else:

		out_k_file = open("Lookup/Embeddable_Functions_K.hpp", "w")
		out_k0_file = open("Lookup/Embeddable_Functions_K_0.hpp", "w")

		if quantity == 'StructureFactor':
			min_order = 2
		else:
			min_order = 1

		# iterate over orders
		for curr_order in range(min_order, max_order + 1):
			print("order " + str(curr_order))
			if quantity == 'StructureFactor':
				sorted_graph_list = make_graph_list(path_to_graph_list, model, curr_order - 1)
			else:
				sorted_graph_list = make_graph_list(path_to_graph_list, model, curr_order)

			# write current order to file
			out_k_file.write("#if PCUTORDER == " + str(curr_order) + "\n\n")
			out_k0_file.write("#if PCUTORDER == " + str(curr_order) + "\n\n")

			# iterate over pairs [n_vertices, [graph_name list]]
			for (n_vertices, graph_list) in sorted_graph_list:
				write_k_file(out_k_file, path_to_graph_contributions, graph_list, n_vertices, curr_order)
				write_k_file(out_k0_file, path_to_graph_contributions, graph_list, n_vertices, curr_order, True)

			out_k_file.write("#endif\n\n\n")
			out_k0_file.write("#endif\n\n\n")

		out_k_file.close()
		out_k0_file.close()
