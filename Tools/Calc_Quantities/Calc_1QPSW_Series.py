# Calc_Series.py
#
# Created on: 2019-10-28
# Author: padelhardt
#
# Program calculates a gap series form the Monte Carlo Embeddings for alpha by taking the mean over num_seeds
# many contributions and adding up all contributions for a given order o.
# Usage: Calc_Series.py -p <path to contributions> -k <k value as string> -o <maximal order> -a <alpha value>
# -n <number of seeds>
#
import getopt
import os
import sys
from uncertainties import ufloat
from numpy import array
from numpy import append
from numpy import sqrt
from numpy import fabs


def list_files(path_to_contributions, base_name):
	"""List all files with given base_name in path except hidden ones."""

	ret_list = []
	for f in os.listdir(path_to_contributions):
		if f.startswith(base_name):
			ret_list.append(f)

	return ret_list


def round_sci(values_list):
	"""Perform scientific rounding of values according to their uncertainties."""

	results_list = []
	for value, value_err in values_list:
		u_value = ufloat(value, value_err)
		results_list.append('{:eSL}'.format(u_value))

	return results_list


def repair_value(path_to_contributions, filename_steps, filename):
	"""If the target integral value of the regular file is broken use the latest value form the file with all steps
	to restore the original file and return the target integral value.
	"""

	print("Repairing...")
	# find target integral value in file with all steps
	with open(path_to_contributions + "/" + filename_steps, 'r') as file:
		for last_line in file:  # use latest value
			pass

	# target integral value is second value
	target_integral = last_line.split("\t")[1]

	# write value to original file
	with open(path_to_contributions + "/" + filename, "w") as file:
		file.write("# Error: Recovered target integral values\n")
		file.write("# Target integral\n")
		file.write(target_integral)

	return float(target_integral)


def process(path_to_contributions, info_tuple):
	"""Try to load all target integral values from files take the mean over all seeds, add contributions of same order and
	write the resulting prefactors with errors into gap series file.
	"""

	model, k_value, max_order, alpha, numb_seeds = info_tuple
	prefactor_list = []
	# iterate over all orders to determine the corresponding prefactors
	for o in range(2, max_order + 1):
		print("order", o)
		# values to be added from the site specific contributions
		site_specific_contributions = array([])
		site_specific_contributions_err = array([])

		# iterate over number of sites
		for n in range(2, o + 1):
			# list all files with given base name
			name = model + "_lr_1d__MC__k" + k_value + "__order" + str(o) + "_alpha" + alpha + "_N" + str(n) + "_rift_seed"
			filename_list = list_files(path_to_contributions, name)

			# if everything went correctly in previous calculation this should hold
			if len(filename_list) == numb_seeds:
				# iterate over files to obtain target integral values for each file
				target_integrals = array([])
				for filename in filename_list:
					with open(path_to_contributions + "/" + filename, 'r') as file:
						target_found = False
						for line in file.readlines():
							# read in the line with the target integral value
							if target_found:
								target_integrals = append(target_integrals, float(line))
								break
							# target integral line is up to come
							if line.startswith("# Target integral"):
								target_found = True

						if not target_found:
							print("@" + path_to_contributions + "/" + filename)
							print("No target integral value found.")
							split_pos = filename.find("__order")
							filename_steps = filename[:split_pos] + "__steps" + filename[split_pos:]
							target_integrals = append(target_integrals, repair_value(path_to_contributions, filename_steps, filename))

				# calculate stats
				mean = target_integrals.mean()
				std_dev = target_integrals.std(ddof=1)  # FIXME should be set to zero for only one seed
				std_err = std_dev / sqrt(numb_seeds)
				site_specific_contributions = append(site_specific_contributions, mean)
				site_specific_contributions_err = append(site_specific_contributions_err, std_err * std_err)

			# If there are no contribution in this order don't do anything
			elif len(filename_list) == 0:
				print("No contributions for order " + str(o) + " and N=" + str(n) + ". Skipping...")

			# too few or too many files are found
			else:
				print("Number of seeds does not match the number of available files at order " + str(o) + " and N=" + str(n))
				sys.exit(1)

		# determine prefactor for given order and append
		prefactor_list.append([site_specific_contributions.sum(), sqrt(site_specific_contributions_err.sum())])

	# write result to gap series file
	with open(path_to_contributions + "/1qp_sw_series__k" + k_value + "_alpha" + str(alpha) + "_o" + str(max_order) + ".csv",
						'w') as out_file:
		out_file.write("order,prefactor,error,relative error\n")
		for count, pair in enumerate(prefactor_list, 1):
			if pair[0] == 0.:
				out_file.write(str(count) + "," + str(pair[0]) + "," + "0.0,0.0\n")
			else:
				out_file.write(str(count) + "," + str(pair[0]) + "," + str(pair[1]) + "," + str(fabs(pair[1]/pair[0])) + "\n")

	rounded = round_sci(prefactor_list)
	with open(path_to_contributions + "/latex_1qp_sw_series__k" + k_value + "_alpha" + str(alpha) + "_o" + str(max_order)
						+ ".tex", 'w') as out_file:
		out_file.write('\[\n')
		for res in rounded:
			out_file.write(res + '\n')
		out_file.write('\]')


def usage():
	print("Usage: Calc_Series.py -p <path to contributions> -m <model name> -k <k value as string> "
				"-o <maximal order> -a <alpha value> -n <number of seeds>")


def param_use(argv):
	"""Read parameter input."""

	path_to_contributions = model = k_value = ""
	max_order = alpha = numb_seeds = 0
	found_path = found_m = found_k = found_order = found_alpha = found_seed = False
	try:
		opts, args = getopt.getopt(argv, 'p:m:k:o:a:n:h',
															['pathToContributions=', 'model', 'kValue=', 'maxOrder=', 'alpha=', 'numbSeeds=', 'help'])
	except getopt.GetoptError:
		usage()
		sys.exit(2)

	for opt, arg in opts:
		if opt in ("-p", "--pathToContributions"):
			path_to_contributions = arg
			if path_to_contributions[-1] == "/":
				path_to_contributions = path_to_contributions[:-1]
			found_path = True
		elif opt in ("-m", "--model"):
			model = arg
			found_m = True
		elif opt in ("-k", "--kValue"):
			k_value = arg
			found_k = True
		elif opt in ("-o", "--maxOrder"):
			max_order = int(arg)
			found_order = True
		elif opt in ("-a", "--alpha"):
			alpha = arg
			found_alpha = True
		elif opt in ("-n", "--numbSeed"):
			numb_seeds = int(arg)
			found_seed = True
		elif opt in ("-h", "--help"):
			usage()
			sys.exit(2)

	if not found_path:
		print("path to contributions required")
		usage()
		sys.exit(2)
	if not found_m:
		print("Name of model must be specified")
		usage()
		sys.exit(2)
	if not found_k:
		print("k value string required")
		usage()
		sys.exit(2)
	if not found_order:
		print("Maximal order must be specified")
		usage()
		sys.exit(2)
	if not found_alpha:
		print("Alpha value required")
		usage()
		sys.exit(2)
	if not found_seed:
		print("Number of expected seeds not specified")
		usage()
		sys.exit(2)

	return path_to_contributions, (model, k_value, max_order, alpha, numb_seeds)


def main(argv):
	path_to_contributions, info_tuple = param_use(argv)
	process(path_to_contributions, info_tuple)


if __name__ == "__main__":
	main(sys.argv[1:])
