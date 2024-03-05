# Create_Plot_CSV.py
#
# Created on: 2023-09-08
# Author: padelhardt
#
# Program creates csv file that can be used to plot the results (critical point and exponent vs sigma) from extrapolations. 
# Usage: Calc_Series.py -p <path to contributions> -k <k value as string> -o <maximal order> -a <alpha value> -n <number of seeds>
#
import getopt
import sys
import re
import os
import pandas as pd
import numpy as np


def get_immediate_subdirs(a_dir):
    """list all top-layer subdirectories in given a_dir"""
    return [a_dir + '/' + name for name in os.listdir(a_dir) if os.path.isdir(os.path.join(a_dir, name))]


#def get_files_with_substr(a_dir, sub_str):
#    """list top-layer files in a_dir that start with given string"""
#    return [name for name in os.listdir(a_dir) if os.path.isfile(os.path.join(a_dir, name)) and sub_str == name[:len(sub_str)]]

def get_csv_file_with_base_name(dir, base_name):

    files = [os.path.join(dir, file) for file in os.listdir(dir) if file.endswith('.csv') and file.startswith(base_name)]
    file = ''

    if len(files) > 1:
        print("More than one file with the same base name in")
        print(dir)
        print(files)
        sys.exit(1)
    elif len(files) == 1:
        file = files[0]
    else:
        print("No files found with the given base name")

    return file


def k_str_to_val(k_str_input):
    # 'kx3Pi4_ky0_'

    # 2d case
    if 'kx' in k_str_input and 'ky' in k_str_input:
        kx_string = re.search('kx(.*)_ky', k_str_input).group(1)
        ky_string = re.search('ky(.*)_', k_str_input).group(1)
        
        k_vals =  [0, 0]
        k_strings = [kx_string, ky_string] 

    else: # 1d case
        k_string = re.search('k(.*)_', k_str_input).group(1)

        k_vals = [0]
        k_strings = [k_string]

    for idx, (k_val, k_str) in enumerate(zip(k_vals, k_strings)):
        if 'Pi' in k_str:
            k_str = k_str.replace('Pi', '/')

        frac_list = k_str.split('/')
        frac_list = ['1' if el == '' else el for el in frac_list]

        
        if len(frac_list) == 1:  # incase of 0 or any other numerical value
            k_val = float(frac_list[0])
        elif len(frac_list) == 2:  # normal fraction
            k_val = int(frac_list[0]) / int(frac_list[1]) * np.pi
        else:  # something went wrong
            print("something went wrong when converting k strings to numerical values")
            sys.exit(1)

        k_vals[idx] = k_val

    return k_vals


def series(prefactors, x):
    series_val = 1.
    for idx, coef in enumerate(prefactors):
        series_val += coef*x**(idx+1)

    return series_val


def param_use(argv):
    """Read parameter input."""
    dir_path = base_name = x_val = output_name = ""
    found_d = found_b = found_e = found_o = False
    try:
        opts, args = getopt.getopt(argv, "d:b:e:o:", ["dirResults=", "baseName=", "evaluate=", "outputName="])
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
        elif opt in ("-e", "--evaluate"):
            x_val = float(arg)
            found_e = True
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
    if not found_e:
        print("Must specify value, where series is evaluated")
        usage()
        sys.exit(2)
    if not found_o:
        print("output name must be specified")
        usage()
        sys.exit(2)

    return dir_path, base_name, x_val, output_name


def usage():
    print("Usage: Creat_Plot_CSV.py -d <path to result directory> -b <base name of files> "
          "-e <val at which series is evaluated> -o <csv output name>")


def create_data_list(dirs, base_name, x_val):
    output_list = []
    for mcdir in dirs:

        print(mcdir, base_name)
        series_file = get_csv_file_with_base_name(mcdir, base_name)

        df = pd.read_csv(series_file)
        series_coefs =  df['prefactor']
        series_val = series(series_coefs, x_val)
        
        k_str_dir = mcdir.split('/')[-1] + '_'
        k_vals = k_str_to_val(k_str_dir)
        
        vals = []
        for k_val in k_vals:
            vals.append(k_val)
        vals.append(series_val)
        
        output_list.append(vals)

    return output_list



def main(argv):

    # read parameter input
    dir_path, base_name, x_val, output_name = param_use(argv)
    
    # create output_list from files
    dirs = get_immediate_subdirs(dir_path)
    output_list = create_data_list(dirs, base_name, x_val)

    if len(output_list[0]) == 2:  # 1d case
        output_list.sort(key=lambda x: x[0])
        # create data frame and write data frame to csv
        df = pd.DataFrame(output_list, columns=["k", "omega"])
        df.to_csv('output/' + output_name + '_lambda_' + str(x_val) + '.csv', index=False)
    
    else:  # 2d case
        output_list.sort(key=lambda x: 1000-x[0] if x[0]==x[1] else x[0]+10*x[1])  # probably only works for 2d square
        # create data frame and write data frame to csv
        df = pd.DataFrame(output_list, columns=["kx", "ky", "omega"])
        df.to_csv('output/' + output_name + "_lambda_" + str(x_val) + '.csv', index=False)
    
    

if __name__ == "__main__":
    main(sys.argv[1:])
