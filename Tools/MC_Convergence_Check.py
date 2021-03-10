# MC_Convergence_Check.py
#
# Created on: 2021-03-08
# Author: padelhardt
#
# TODO: Add description
#

import sys
import getopt
import os
import numpy as np

from matplotlib import pyplot as plt


def list_files(basename_final, basename_running):
	final_data = []
	running_data = []

	dir_name = os.path.dirname(basename_final)
	for filename in os.listdir(dir_name):
		if os.path.basename(basename_final) in filename:
			final_data.append(dir_name + "/" + filename)

	dir_name = os.path.dirname(basename_running)
	for filename in os.listdir(dir_name):
		if os.path.basename(basename_running) in filename:
			running_data.append(dir_name + "/" + filename)

	return final_data, running_data


def process_mc_data(final_data, running_data):
	mean = 0.
	for final_file in final_data:
		with open(final_file, 'r') as f:
			read_next = False
			for line in f.readlines():
				if read_next:
					mean += float(line)
					read_next = False
				if line.startswith("# Target integral"):
					read_next = True

	mean /= len(final_data)

	data_sets = []
	for running_file in running_data:
		x = []
		y = []
		with open(running_file, 'r') as f:
			for line in f.readlines():
				if not line.startswith('#') and not line.startswith('0'):
					vals = line.split('\t')
					num_steps = int(vals[0])
					running_mean = float(vals[1])
					running_dev = abs((running_mean - mean) / mean)
					x.append(num_steps)
					y.append(running_dev)

		data_sets.append((x, y))

	return data_sets


def show_plot(data_set):
	fig = plt.figure()
	for idx, data in enumerate(data_set):
		if idx == 0:
			plt.loglog(data[0], data[1], 'b', label='MC runs')
		else:
			plt.loglog(data[0], data[1], 'b')
		plt.xlabel(r'$N_{steps}$')
		plt.ylabel(r'$\left|\frac{S_N-\bar{S}}{\bar{S}}\right|$')

	plt.loglog(data_set[0][0], data_set[0][1][0]*5e5 / np.sqrt(data_set[0][0]), 'k', linewidth=2.0, label=r'$\sqrt{N_{steps}}^{-1}$')
	plt.legend()
	plt.show()
	fig.savefig("Plots/"
							"+C_Convergence.png", bbox_inches='tight')


def usage():
	print("MC_Convergence_Check.py -p <path to directory> -m <model name> -k <k value> -o <current order> -a <alpha> "
				"-n <number of sites>")


def param_use(argv):
	"""Read parameter input."""

	path_to_contributions = model = k_value = ""
	order = alpha = n = ""
	found_path = found_m = found_k = found_order = found_alpha = found_sites = False
	try:
		opts, args = getopt.getopt(argv, 'p:m:k:o:a:n:h',
															 ['pathToDir=', 'model', 'kValue=', 'order=', 'alpha=', 'nSites=', 'help'])
	except getopt.GetoptError:
		usage()
		sys.exit(2)

	for opt, arg in opts:
		if opt in ("-p", "--pathToDir"):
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
		elif opt in ("-o", "--order"):
			order = arg
			found_order = True
		elif opt in ("-a", "--alpha"):
			alpha = arg
			found_alpha = True
		elif opt in ("-n", "--nSites"):
			n = arg
			found_sites = True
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
		print("order must be specified")
		usage()
		sys.exit(2)
	if not found_alpha:
		print("Alpha value required")
		usage()
		sys.exit(2)
	if not found_sites:
		print("Number of sites not specified")
		usage()
		sys.exit(2)

	first_part = path_to_contributions + "/" + model + "_lr_1d__MC__k" + k_value + "__"
	second_part = "order" + order + "_alpha" + alpha + "_N" + n + "_rift_seed"
	basename_final = first_part + second_part
	basename_running = first_part + "steps__" + second_part

	return basename_final, basename_running


def main(argv):
	basename_final, basename_running = param_use(argv)
	final_data_files, running_data_files = list_files(basename_final, basename_running)
	# for file1, file2 in zip(final_data_files, running_data_files):
	#	print(file1)
	#	print(file2)
	#	print("\n")

	data_set = process_mc_data(final_data_files, running_data_files)
	show_plot(data_set)


if __name__ == "__main__":
	main(sys.argv[1:])
