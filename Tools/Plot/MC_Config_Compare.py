# MC_Config_Compare.py
#
# Created on: 2021-03-08
# Author: padelhardt
#
# TODO: Add description
#

import getopt
import sys
import os

import matplotlib
matplotlib.rcParams['text.usetex'] = True
from matplotlib import pyplot as plt



def list_filenames(path):
	subdirs = [f.path for f in os.scandir(path) if f.is_dir() and "config" in f.path]

	files = []
	for config_dir in subdirs:
		files_in_dir = []
		print(config_dir)
		for filename in os.listdir(config_dir):
			if "steps" in filename:
				files_in_dir.append(config_dir + "/" + filename)
		if len(files_in_dir) > 0:
			files.append(files_in_dir)

	return files


def process_mc_data(files):
	data_set = []
	for files_in_dir in files:
		data_in_dir = []
		for file in files_in_dir:
			x = []
			y = []
			with open(file, 'r') as f:
				for line in f.readlines():
					if not line.startswith('#') and not line.startswith('0'):
						vals = line.split('\t')
						x.append(int(vals[0]))
						y.append(float(vals[1]))
			data_in_dir.append((x, y))

		data_set.append(data_in_dir)

	return data_set


def show_plot(data_set):

	colors = ['b', 'c', 'r', 'm', 'g', 'y', 'k']
	labels = [r'$|h^0_5|$ order 6', r'$\sqrt{(h^0_5)^2 + (w h_5)^2}$ order 6', r'$\sqrt{h^0_5 h_5}$ order 6']
	labels = [r'rift exp = $\alpha$ ', r'rift exp = $\alpha + 0.25$', r'rift exp = $\alpha + 0.1$', r'rift exp = $\alpha + 0.5$', r'rift exp = $\alpha + 1.5$']
	#labels = [r'rift exp = $\alpha$ + 1.5', r'rift exp = $\alpha + 0.5$']

	if len(data_set) > len(colors):
		print("Too many configs to compare")
		sys.exit(2)

	fig = plt.figure()
	for data_in_dir, color, label in zip(data_set, colors[:len(data_set)], labels):
		for idx, (x, y) in enumerate(data_in_dir):
			if idx == 0:
				plt.plot(x, y, color, label=label)
			else:
				plt.plot(x, y, color)

	plt.xlabel(r'$N_{steps}$')
	plt.ylabel(r'$S_N$')
	plt.ylim(-2, 10)
	#plt.xlim(0, 2e10)

	plt.legend()
	plt.show()

	fig.savefig("Plots/MC_Config_Compare.pdf", bbox_inches='tight')


def usage():
	print("MC_Convergence_Check.py -p <path to directory containing config dirs>")


def param_use(argv):
	path = ""
	found_p = False

	try:
		opts, args = getopt.getopt(argv, 'p:h', ["path=", "help"])
	except getopt.GetoptError:
		usage()
		sys.exit(2)

	for opt, arg in opts:
		if opt in ('-p', '--path'):
			path = arg
			found_p = True
		elif opt in ('-h', '--help'):
			usage()
			sys.exit(1)

	if not found_p:
		print("base name required")
		usage()
		sys.exit(2)

	return path


def main(argv):
	path = param_use(argv)
	files = list_filenames(path)
	print(files)
	data_set = process_mc_data(files)
	show_plot(data_set)


if __name__ == "__main__":
	main(sys.argv[1:])
