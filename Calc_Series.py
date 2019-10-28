import os
import sys, getopt
from numpy import array
from numpy import append
from numpy import sqrt


def list_files(path_to_contributions, base_name):
	ret_list = []
	for f in os.listdir(path_to_contributions):
		if f.startswith(base_name):
			ret_list.append(f)

	return ret_list

def usage():
	print("Usage: Calc_Series.py -p <path to contributions> -k <k value as string> -o <maximal order> -a <alpha value> -n <number of seeds>")

def main(argv):
	path_to_contributions = k_value = ""
	max_order = alpha = numbSeeds = 0
	found_path = found_k = found_order = found_alpha = found_seed = False
	try:
		opts, args = getopt.getopt(argv, 'p:k:o:a:n:h', ['pathToContributions=', 'kValue=', 'maxOrder=', 'alpha=', 'numbSeeds=', 'help'])
	except getopt.GetoptError:
		usage()
		sys.exit(1)

	for opt, arg in opts:
		if opt in ("-p", "--pathToContributions"):
			path_to_contributions = arg
			found_path = True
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
			numbSeeds = int(arg)
			found_seed = True
		elif opt in ("-h", "--help"):
			usage()
			sys.exit(1)

	if not found_path:
		print("path to contributions required")
		usage()
		sys.exit(1)
	if not found_k:
		print("k value string required")
		usage()
		sys.exit(1)
	if not found_order:
		print("Maximal order must be specified")
		usage()
		sys.exit(1)
	if not found_alpha:
		print("Alpha value required")
		usage()
		sys.exit(1)
	if not found_seed:
		print("Number of expected seeds not specified")
		usage()
		sys.exit(1)

	prefactor_list = []

	# iterate over all orders to determine the corresponding prefactors
	for o in range(1, max_order+1):
		print("order", o)
		# values to be added from the site specific contributions
		contributions_site_specific = array([])
		contributions_site_specific_err = array([])

		# iterate over number of sites
		for n in range(2, o+2):
			# list all files with given base name
			name = "TFIM_lr_1d__MC__k" + k_value + "__order" + str(o) + "_alpha" + alpha + "_N" + str(n) + "_rift_seed"
			filename_list = list_files(path_to_contributions, name)

			# number of files should coincide with number of seeds
			if len(filename_list) == numbSeeds:
				# iterate over files to obtain target integral values
				target_integrals = array([])
				for filename in filename_list:
					# open files
					with open(path_to_contributions + filename, 'r') as file:
						target_found = False
						for line in file.readlines():
							# read in the line with the target integral value
							if target_found:
								target_integrals = append(target_integrals, float(line))
								break
							# set found variable to true if target integral line is up to come
							if line.startswith("# Target integral"):
								target_found = True

						# if no target integral value is found abort porgram
						if not target_found:
							print("no target integral value found")
							sys.exit(1)

				# calculate stats and concatenate to contributions array
				mean = target_integrals.mean()
				std_dev = target_integrals.std(ddof=1)
				std_err = std_dev/sqrt(numbSeeds)
				contributions_site_specific = append(contributions_site_specific, mean)
				contributions_site_specific_err = append(contributions_site_specific_err, std_err*std_err)

			# If there are no contribution in this order don't do anything
			elif len(filename_list) == 0:
				print("No contributions for order " + str(o) + " and N=" + str(n) + ". Skipping...")

			# too few or too many files are found, abort program
			else:
				print("number of seeds does not match the number of available files at order " + str(o) + " and N=" + str(n))
				sys.exit(1)

		# determine prefactor for given order and append to prefactor array
		prefactor_list.append([contributions_site_specific.sum(), sqrt(contributions_site_specific_err.sum())])

	print(prefactor_list)




if __name__ == "__main__":
	main(sys.argv[1:])
