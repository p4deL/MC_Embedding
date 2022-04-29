#!/bin/bash -l
#
## emmy
# time, number of nodes and processes per node
#PBS -l walltime=00:10:00,nodes=3:ppn=40 
# name of process
#PBS -N MC_k_Pi 
# mail adress
#PBS -M patrick.adelhardt@fau.de
# mail if aborted, error or started
#PBS -m aeb 
# output pipe
#PBS -o $HOME/Runs/MCEmbedding/MC_1D_Diag_Heisenberg_Ladder/output/tmp.out
# ? output and errors ?
#PBS -j oe

# variables to be set in advance
declare -a seeds=(1 2 3 4)
alpha=3
k=3.14
kstring=Pi

# variables and dirs
TMPDIR=${WORK}"/Runs/MC/1D/AF/Diag_Heisenberg_Ladder/ALPHA"$alpha
RESULTSDIR=/home/vault/mpt1/mpt1010h/results/MC/1D/AF/test/ALPHA$alpha

orderMin=1
orderMax=7

sitesMin=2


# Load necessary modules
#echo "Loading modules..."
module load intel64 
module load intelmpi
module load boost/1.61.0-sysgcc

echo 

# Create folders
mkdir -p ${TMPDIR}/bin
mkdir -p ${TMPDIR}/nohup
mkdir -p ${TMPDIR}/results
mkdir -p ${RESULTSDIR}

#kstring="gen"
#if [ "${k}" == "0" ];
#      then
#            kprogstring="0";
#elif [ "${k}" == "pi" ];
#      then
#            kprogstring="Pi";
#fi

for (( o=$orderMin; o<=$orderMax; ++o ))
do
	sitesMax=$(($o+1))	
	for (( n=$sitesMin; n<=$sitesMax; ++n ))
	do
		if [ $(( $o%2 )) -eq 0 ] || [ $n -gt 2 ] ; then
			# copy binaries
			cp ${HOME}/Runs/MCEmbedding/MC_1D_Diag_Heisenberg_Ladder/MC_1d_k${kstring}__O${o}_N${n} ${TMPDIR}/bin
		fi
	done
done

echo 'Writing the Appfile with the programs for mpiexec'
cd ${TMPDIR}
echo "# Config file for the mpiexec command for distributing multiple programs on the hosts \n
# One parallel job per line. " > mpirun_appfile.txt

for (( o=$orderMin; o<=$orderMax; ++o ))
do
	sitesMax=$(($o+1))
	for (( n=$sitesMin; n<=$sitesMax; ++n ))
	do
		if [ $(( $o%2 )) -eq 0 ] || [ $n -gt 2 ]; then
			for seed in "${seeds[@]}"
			do
				echo "-np 1 bin/MC_1d_k${kstring}__O${o}_N${n} -prift 0.3 -alpha ${alpha} -dseed ${seed} -target ${TMPDIR}/results >> nohup/nohup_a${alpha}_O${o}_N${n}_s${seed}.out" >> mpirun_appfile.txt
				echo "#k=${k}, order ${o}, sites ${n}, seed ${seed}" >> mpirun_appfile.txt
			done
		fi
	done
done

echo 
echo "Submitting jobs..."

mpiexec.hydra -configfile mpirun_appfile.txt

#pid=$!;
# Wait for the calculations to finish
#wait $pid

exit 
			
