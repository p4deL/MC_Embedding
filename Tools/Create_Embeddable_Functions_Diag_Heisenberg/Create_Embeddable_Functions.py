# Create_Embeddable_Functions_Diag_Heisenberg.py
#
# Created on: 2022-01-20
# Author: padelhardt
#
# Program takes symmetry reduced graph contribution and converts them into c++ readable contributions and puts together
# contribution of same order and same number of sites. Script is specifically for Heisenberg ladder with diagonal
# interactions as there are two types of fast_pows for parallel and diagonal interactions.
# FIXME: Takes only h variables as input
# Usage: Create_Embeddable_Functions.py -l <path to sym. reduced graphlist> -c <path to graph contributions>
# -m <model name>	-o <maximal order>
#

import getopt
import sys

import Include.Data_IO as io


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
				"Usage: Create_Embeddable_Functions.py -l <path to sym. reduced graphlist> -c <path to graph contributions> -m "
				"<model name> -o <maximal order>")
			sys.exit()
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
		"Usage: Create_Embeddable_Functions.py -l <path to sym. reduced graphslist> -c <path to graph contributions> -m "
		"<model name> -o <maximal order>")


def main(argv):

	path_to_graph_list, path_to_graph_contributions, model, max_order = param_use(argv)

	print("\nFrom which quantity do you want to create embaddable functions?")
	print("[1] ground-state energy, [2] 1QP dispersion, [3] 1QP structure factor")
	nr = int(input("quantity: "))
	if nr == 1:
		quantity = 'GSEnergy'
	elif nr == 2:
		quantity = 'Dispersion'
	elif nr == 3:
		quantity = "StructureFactor"
	else:
		sys.exit("Error: Unknown quantity")

	io.process_write_files(path_to_graph_list, path_to_graph_contributions, model=model, max_order=max_order,
												 quantity=quantity)


if __name__ == "__main__":
	main(sys.argv[1:])
