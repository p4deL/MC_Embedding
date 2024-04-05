# Create_Plot_CSV.py
#
# Created on: 2022-06-13
# Author: padelhardt
#
# Program creates csv file that can be used to plot the results (critical point and exponent vs sigma) from extrapolations. 
# Usage: Calc_Series.py -p <path to contributions> -k <k value as string> -o <maximal order> -a <alpha value> -n <number of seeds>
#
import getopt
import sys
import os
import pandas as pd


def get_immediate_subdirs(a_dir):
    """list all top-layer subdirectories in given a_dir"""
    return [a_dir + '/' + name for name in os.listdir(a_dir) if os.path.isdir(os.path.join(a_dir, name))]


def get_files_with_substr(a_dir, sub_str):
    """list top-layer files in a_dir that start with given string"""
    return [name for name in os.listdir(a_dir) if os.path.isfile(os.path.join(a_dir, name)) and sub_str == name[:len(sub_str)]]


def param_use(argv):
    """Read parameter input."""
    dir_path = base_name = output_name = ""
    found_d = found_b = found_o = False
    try:
        opts, args = getopt.getopt(argv, "d:b:o:", ["dirResults=", "baseName=", "outputName="]) 
    except getopt.GetoptError:
        usage()
        sys.exit(2)
    for opt, arg in opts:
        if opt in ("-h", "--help"):
            usage()
        elif opt in ("-d", "--dirResults"):
            dir_path = arg
            if dir_path[-1] == "/":
                    dir_path = dir_path[:-1]
            found_d = True
        elif opt in ("-b", "--baseName"):
            base_name = arg
            found_b = True
        elif opt in ("-o", "--outputName"):
            output_name = arg
            found_o = True

    if not found_d:
        print("Path to result dir required")
        usage()
        sys.exit(2)
    if not found_b:
        print("base name must be specified")
        usage()
        sys.exit(2)
    if not found_o:
        print("output nmae must be specified")
        usage()
        sys.exit(2)

    return dir_path, base_name, output_name 


def usage():
    print("Usage: Creat_Plot_CSV.py -d <path to result directory> -b <base name of files> -o <csv output name>")


def create_data_list(dirs, base_name):
    """Create a data list by iterating over directories and read out data from files that start with given basename."""

    output_list = []
    for a_dir in dirs:
        print(a_dir)
        file_name = get_files_with_substr(a_dir, base_name)
        
        if len(file_name) > 1:
            print("More than one file with the same base name in")
            print(a_dir)
            print(file_name)
            sys.exit(1)
        elif len(file_name) == 1:
            file_name = file_name[0]
        
            with open(a_dir + '/' + file_name, 'r') as f:
                lines = f.readlines()
                
                # find lines to extract critical point and associated exponent
                found_root = found_exp = False
                for idx, line in enumerate(lines):
                    if line == '# Root\n' or line == '# Fixed Root\n' or line == "# Critical parameter\n":
                        lamb, dlamb = lines[idx+2].split('\t')
                        found_root = True

                    if line == "# Biased (fixed) critical parameter\n":
                        lamb = lines[idx+2]
                        dlamb = 0.0
                        found_root = True

                    if line == '# Exponent\n':
                        exp, dexp = lines[idx+2].split('\t')
                        found_exp = True
                
                if not found_root or not found_exp:
                    print("No root or exponent found!")
                    sys.exit(1)

                # append values to list
                sigma = a_dir.split('/')[-1]
                sigma = round(float(sigma[5:]), 5)
                output_list.append((sigma, float(lamb), float(dlamb), float(exp), float(dexp)))
        else:
            print("No extrapolation data was found in dir " + a_dir)
                
    return output_list


def main(argv):

    # read parameter input
    dir_path, base_name, output_name = param_use(argv)
    
    # create output_list from files
    dirs = get_immediate_subdirs(dir_path)
    output_list = create_data_list(dirs, base_name)
    output_list.sort(key=lambda x: x[0])
    
    # create data frame and write data frame to csv
    df = pd.DataFrame(output_list, columns=["sigma", "lambda", "dlambda", "exp", "dexp"])
    df.to_csv('output/' + output_name + '.csv', index=False)



if __name__ == "__main__":
    main(sys.argv[1:])
