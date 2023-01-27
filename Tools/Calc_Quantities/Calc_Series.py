# Calc_Series.py
#
# Created on: 2019-10-28
# Author: padelhardt
#
# Program calculates a gap series form the Monte Carlo Embeddings by taking the mean over num_seeds
# many contributions and adding up all contributions for a given order.
# Usage: Calc_1QPGap_Series.py -p <path to contributions> -o <maximal order> -n <number of seeds>
#
import getopt
import os
import sys
import Utilities


def usage():
    print("Usage: Calc_Series.py -p <path to contributions> -q <quantity:gap/sw/gsenergy> -o <maximal order> -n <number of seeds>")


def param_use(argv):
    """Read parameter input."""

    path_to_contributions = ""
    min_order = max_order = max_nsite_offset = numb_seeds = 0
    found_path = found_order = found_seed = check_contributions = False
    try:
        opts, args = getopt.getopt(argv, 'p:q:o:n:ch', ['pathToContributions=', 'quantity=' 'maxOrder=', 'numbSeeds=', 'checkContributions' 'help'])
    except getopt.GetoptError:
        usage()
        sys.exit(2)

    for opt, arg in opts:
        if opt in ("-p", "--pathToContributions"):
            path_to_contributions = arg
            if path_to_contributions[-1] == "/":
                path_to_contributions = path_to_contributions[:-1]
            found_path = True
        elif opt in ("-q", "--quantity"):
            quantity = arg
        elif opt in ("-o", "--maxOrder"):
            max_order = int(arg)
            found_order = True
        elif opt in ("-n", "--numbSeed"):
            numb_seeds = int(arg)
            found_seed = True
        elif opt in ("-c", "--checkContributions"):
            check_contributions = True
        elif opt in ("-h", "--help"):
            usage()
            sys.exit(2)

    if quantity == "gap":
        min_order = 1
        max_nsite_offset = 1
        quantity = "1qp_" + quantity
    elif quantity == "sw":
        min_order = 2
        max_nsite_offset = 0
        quantity = "1qp_" + quantity
    elif quantity == "gsenergy":
        min_order = 1
        max_nsite_offset = 0
        quantity = "0qp_gs_energy" 
    else:
        print("given quantity is unknown.")
        usage()
        sys.exit(2)
    
    if not found_path:
        print("path to contributions required")
        usage()
        sys.exit(2)
    if not found_order:
        print("Maximal order must be specified")
        usage()
        sys.exit(2)
    if not found_seed:
        print("Number of expected seeds not specified")
        usage()
        sys.exit(2)

    

    return path_to_contributions, (quantity, min_order, max_order, max_nsite_offset, numb_seeds, check_contributions)


def main(argv):
    path_to_contributions, info_tuple = param_use(argv)
    Utilities.process(path_to_contributions, info_tuple)


if __name__ == "__main__":
    main(sys.argv[1:])
