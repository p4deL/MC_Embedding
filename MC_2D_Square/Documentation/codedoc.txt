/** \mainpage The MC_2D_Square code documentation.


\section overview Overview

The code is structured as follows:
 - MC_Run.cpp: Here the MC moves are implemented
 - Utilities/...: All kind of helper functions are implemented ranging from evaluating target and reference integrand (Observables) and the running averages (Stats) to Int128 overloaded functions.
 - PRNG/...: Pseudo Random Number Generators are implemented. However, I decided to keep using the Mersenne Twister as this is a solid and established PRNG.
 - Lookup/...: Here are also some Utilities like Powers and Cosines with Lookup tables to speed up the code. Also the integrand functions are implemented here as embeddable_functions.

\section build_and_use Build and usage

\subsection do_first What to do first?

Compile the documentation by executing:

<b>make doc</b>

\subsection compile_and_run Compile and run

Type:

<b>mkdir results/ && make run1</b>

in the root directory of the project. This compiles the code and starts the code 10 times with distinct seeds. The output is saved in results/ dir. You can modify the entry in the Makefile to run what you want. If you want to run code on th hpc up to a desire order have a look at the slurm script.
First compile:

<b>make zero </b>

to compile binaries up to a given order for k=(0,0). You can change this how you want it. Check the configurations in the slurm script, then you can submit your code to the hpc using

<b> sbatch slurm_script </b>

Check that your code is correctly executed with

<b> squeue </b>

You can check the workload of the hpc in case your submission is waiting in the queue and not running

<b> sinfo -s </b>
    
*/
