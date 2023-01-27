# Utilities.py
#
# Created on: 2022-12-27
# Author: padelhardt
#

import os
import re
import sys
from uncertainties import ufloat
from numpy import array
from numpy import append
from numpy import sqrt
from numpy import fabs


def list_site_specific_files(path_to_contributions : str, order : int, nsites : int):
    """List all files that of given order and number of sites and exclude step files."""

    ret_list = []
    for f in os.listdir(path_to_contributions):
        order_str = "order" + str(order) + "_"
        nsites_str = "N" + str(nsites)
        if (not f.startswith("mc_embedding_steps")) and (order_str in f) and (nsites_str in f):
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


def read_target_value_from_file(filename):
    """Read and return target value from given file. If not found invoke repair_value function to get value from steps file."""

    with open(filename, 'r') as file:
                        
        target_found = False
        for line in file.readlines():
            
            # read in the line with the target integral value
            if target_found:
                return float(line) 
            
            # target integral line is up to come
            if line.startswith("# Target integral"):
                target_found = True

        if not target_found:
            print("@" + filename)
            print("No target integral value found.")
            split_pos = len("mc_embedding")
            filename_steps = filename[:split_pos] + "_steps" + filename[split_pos:]
            
        return repair_value(path_to_contributions, filename_steps, filename)


def process(path_to_contributions, info_tuple):
    """Try to load all target integral values from files take the mean over all seeds, add contributions of same order and
    write the resulting prefactors with errors into gap series file.
    """

    quantity, min_order, max_order, max_nsite_offset, numb_seeds, check_contributions = info_tuple
    prefactor_list = []

    # iterate over all orders to determine the corresponding prefactors
    for order in range(min_order, max_order + 1):

        print("order", order)
        
        # values to be added from the site specific contributions
        site_specific_contributions = array([])
        site_specific_contributions_err = array([])

        # iterate over number of sites
        for nsites in range(2, order + max_nsite_offset + 1):

            # list all files with given base name
            filename_list = list_site_specific_files(path_to_contributions, order, nsites)

            # if everything went correctly in previous calculation this should hold
            if len(filename_list) == numb_seeds:
                
                # iterate over files to obtain target integral values for each file
                target_integrals = array([])
                for filename in filename_list:
                    target_val = read_target_value_from_file(path_to_contributions + "/" + filename)
                    target_integrals = append(target_integrals, target_val)
                   
                # calculate stats
                mean = target_integrals.mean()
                std_dev = target_integrals.std(ddof=1)  
                std_err = std_dev / sqrt(numb_seeds)
                site_specific_contributions = append(site_specific_contributions, mean)
                site_specific_contributions_err = append(site_specific_contributions_err, std_err * std_err)

            # If there are no contribution in this order don't do anything
            elif len(filename_list) == 0:
                print("No contributions for order " + str(order) + " and N=" + str(nsites) + ". Skipping...")

            # too few or too many files are found
            else:
                print("Number of seeds does not match the number of available files at order " + str(order) + " and N=" + str(nsites))
                sys.exit(1)

        # determine prefactor for given order and append
        prefactor_list.append([site_specific_contributions.sum(), sqrt(site_specific_contributions_err.sum())])

        rounded_site_specific = round_sci(list(zip(site_specific_contributions, sqrt(site_specific_contributions_err))))
        if check_contributions:
            print(rounded_site_specific)

   
    # extract info for output filenames
    # FIXME: catch boundary case when list is empty
    filename = filename_list[0]

    #rounded = round_sci(prefactor_list)
    #with open(path_to_contributions + "/" + quantity + "_series_sigma0.5_order" + str(max_order)
    #                    + ".tex", 'w') as out_file:
    #    out_file.write('\[\n')
    #    for res in rounded:
    #        out_file.write(res + '\n')
    #    out_file.write('\]')

    # actract dim and lattice model and k
    info_string = re.search('mc_embedding_(.*)_order', filename).group(1)

    # extract sigma
    first = "_sigma"
    second = "_rho"
    sigma = re.search('_sigma(.*)_rho', filename).group(1) 


    # write result to gap series file
    with open(path_to_contributions + "/" + quantity + "_series_" + info_string + "_sigma" + str(sigma) + "_order" + str(max_order) + ".csv",
                        'w') as out_file:
        out_file.write("order,prefactor,error,relative error\n")
        for count, pair in enumerate(prefactor_list, 1):
            if pair[0] == 0.:
                out_file.write(str(count) + "," + str(pair[0]) + "," + "0.0,0.0\n")
            else:
                out_file.write(str(count) + "," + str(pair[0]) + "," + str(pair[1]) + "," + str(fabs(pair[1]/pair[0])) + "\n")


    rounded = round_sci(prefactor_list)
    with open(path_to_contributions + "/" + quantity + "_series_" + info_string + "_sigma" + str(sigma) + "_order" + str(max_order)
                        + ".tex", 'w') as out_file:
        out_file.write('\[\n')
        for res in rounded:
            out_file.write(res + '\n')
        out_file.write('\]')
