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


def check_sym_lists(sorted_list_1, sorted_list_2):
	"""TODO Describe me."""
	# check if exponent signature is identical
	for el_1, el_2 in zip(sorted_list_1, sorted_list_2):
		if el_1[1] != el_2[1]:
			return False

	# check for every equal exponent if number of parallel interactions parameters is the same
	param_count_1 = param_count_2 = 0
	curr_exp = sorted_list_1[0][1]
	# iterate over both lists
	for el_1, el_2 in zip(sorted_list_1, sorted_list_2):
		if curr_exp == el_1[1]:  # still the same exponent
			if el_1[0] % 2 == 0:  # even param entry in first list?
				param_count_1 += 1
			if el_2[0] % 2 == 0:  # even param entry in second list?
				param_count_2 += 1
		else:
			if param_count_1 == param_count_2:
				curr_exp = el_1[1]  # update current exponent
				param_count_1 = param_count_2 = 0  # reset parameter count
				if el_1[0] % 2 == 0:
					param_count_1 += 1
				if el_2[0] % 2 == 0:
					param_count_2 += 1
			else:  # when parameter count does not match terms are not symmetry related!
				return False

	return True


#def eq_sec_entry_lists(sorted_list_1, sorted_list_2)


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
				if idx == 0:  # if first was not a prefactor, it can only be something like "-h0..."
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

	"""	# sort list of 'parameter-exponent pairs' by parameter in ascending order
	data_list = [[el[0], sorted(el[1], key=lambda x: x[0])] for el in data_list]
	# resort list of 'parameter-exponent pairs' by exponents in descending order
	data_list = [[el[0], sorted(el[1], key=lambda x: x[1], reverse=True)] for el in data_list]
	# sort monomials by prefactors
	data_list = sorted(data_list, key=lambda x: x[0])
	reduced_data_list = data_list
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
			elif reduced_data_list[idx_red][0] == el[0] and check_sym_lists(reduced_data_list[idx_red][1], el[1]):
				reduced_data_list[idx_red][0] += el[0]  # add up prefactors
			else:  # cannot symmetry reduce
				reduced_data_list.append(el)
				idx_red += 1
	else:
		reduced_data_list = data_list"""

	out_str = ""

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
			if exponent == "1":
				out_str += "*h" + param_number
			else:
				out_str += "*n_pow(h" + param_number + ", " + exponent + ")"

	# number of first bond (table sorted in reverse)
	offset = lookup_table[-1][0]
	
	# convert remaining powers to c++ format
	for bond in lookup_table:
		if (int(bond[0]) + int(offset)) % 2 == 0:
			#out_str = out_str.replace("h" + str(bond[0]), "fast_pow(s" + str(bond[2]) + ", s" + str(bond[1]) + ")")
			out_str = out_str.replace("h" + str(bond[0]), "pow_s" + str(bond[2]) + "s" + str(bond[1]))
		else:
			#out_str = out_str.replace("h" + str(bond[0]), "fast_pow_diag(s" + str(bond[2]) + ", s" + str(bond[1]) + ")")
			out_str = out_str.replace("h" + str(bond[0]), "pow_diag_s" + str(bond[2]) + "s" + str(bond[1]))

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
			pow_diag_str = "pow_diag_" + site1 + site2
			if pow_diag_str in ret_str:
				pow_var_str += "\t\t\tdouble " + pow_diag_str + " = " + "fast_pow_diag(" + site1 + ", " + site2 + ");\n"

	return pow_var_str

