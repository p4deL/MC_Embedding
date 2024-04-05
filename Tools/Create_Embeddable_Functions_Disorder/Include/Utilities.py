# Utilities.py
#
# Created on: 2021-03-15
# Author: padelhardt
#

import os


def listdir_nohidden(path):
	"""List all files in path except hidden ones."""
	ret_list = []
	for f in os.listdir(path):
		if not f.startswith('.'):
			ret_list.append(f)
	return ret_list


def is_float(value):
	"""Test for float."""
	try:
		float(value)
		return True
	except ValueError:
		return False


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


def convert(poly_list, sym_factor, lookup_table):
	"""Simplify the contribution (list of monomials) being a polynomial in the perturbation parameters which have the same
	prefactor and exponent signature. Secondly, multiply the symmetry factor to the prefactor. Thirdly, substitute the
	perturbation parameters by the vertices connected by the associated link of the graph using the lookup table and
	convert the contribution to a single string in the proper C++ format for the MCMC program. Lastly, return the string.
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

			if is_float(el):  # if entry is just a prefactor
				inner_list.append(float(el))
				inner_list.append([])
			else:  # all other should be parameters
				if idx == 0: # if first was not a prefactor, it can only be something like "-h0..."
					inner_list.append(float(el[0] + '1'))
					inner_list.append([])
				param_pos = el.find("h")
				exp_pos = el.find("^")
				if exp_pos != -1:  # exponent > 1
					exponent = int(el[exp_pos + 1:])
					param_number = int(el[param_pos + 1:exp_pos])
					inner_list[1].append([param_number, exponent])
				else:  # no exponent found
					param_number = int(el[param_pos + 1:])
					inner_list[1].append([param_number, 1])

		data_list.append(inner_list)  # add monomial to poly data list

	"""# sort list of 'parameter-exponent pairs' by exponents in descending order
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
		reduced_data_list = data_list"""

	# symmetry reduced list
#	reduced_data_list = []
#	if len(data_list) > 1:  # otherwise no need to reduce list
#		idx_red = 0
#
#		# iterate over monomials
#		for idx, el in enumerate(data_list):
#			# prefactor
#			if idx == 0:
#				reduced_data_list.append(el)
#			else:
#				# iterate over entire sin reduced list
#				sym_entry_found = False
#				c = 0
#				while not sym_entry_found and c <= idx_red:
#					# test if prefactor and exponent signature is identical
#					#print("test", reduced_data_list[c])
#					if reduced_data_list[c][0] == el[0] and eq_sec_entry_lists(reduced_data_list[c][1], el[1]):
#						reduced_data_list[c][0] += el[0]  # add up prefactors
#						sym_entry_found = True  # update flag
#
#					c += 1
#
#				if not sym_entry_found:  # cannot symmetry reduce
#					reduced_data_list.append(el)
#					idx_red += 1
#	else:
#		reduced_data_list = data_list


	out_str = ""


	# convert remaining powers to c++ format
	#for bond in lookup_table:
	#	out_str = out_str.replace("h" + str(bond[0]), "fast_pow(s" + str(bond[2]) + ", s" + str(bond[1]) + ")")

	# once again iterate over monomials, but this time reduced list
	for idx, monomial in enumerate(data_list):
		# individual symmetry number for this specific process
		num, den = sym_factor.split("/")
		prefactor = monomial[0] * float(num) / float(den)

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
			#if exponent == "1":
			out_str += "*h" + param_number
			#else:
			#	out_str += "*n_pow(h" + param_number + ", " + exponent + ")"


	# convert remaining powers to c++ format
	for bond in lookup_table:
		#out_str = out_str.replace("h" + str(bond[0]), "fast_pow(s" + str(bond[2]) + ", s" + str(bond[1]) + ")")
		out_str = out_str.replace("h" + str(bond[0]), "pow_s" + str(bond[2]) + "s" + str(bond[1]))

	return out_str


def get_pow_var_str(n_vertices, ret_str):
	"""Return string defining power variables."""

	site_list = ["s" + str(i) for i in range(n_vertices)]
	pow_var_str = ""
	for idx, site1 in enumerate(reversed(site_list[1:])):
		for site2 in reversed(site_list[:-(idx+1)]):
			pow_str = "pow_" + site1 + site2
			if pow_str in ret_str:
				pow_var_str += "\t\t\tdouble " + pow_str + " = " + "fast_pow(" + site1 + ", " + site2 + ");\n"

	return pow_var_str
