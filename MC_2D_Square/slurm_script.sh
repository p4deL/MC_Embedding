#!/bin/bash -l
#SBATCH --job-name=MC_2D_Square_Ferro
#SBATCH --partition=work
#SBATCH --nodes=9
#SBATCH --ntasks-per-node=20
#SBATCH --time=12:00:00
#SBATCH --mail-user patrick.adelhardt@fau.de
#SBATCH --mail-type=ALL
#SBATCH --output=/home/hpc/mpt1/mpt1010h/Runs/MCEmbedding/MC_2D_Square/output/sigma3.out
#SBATCH --export=NONE

unset SLURM_EXPORT_ENV

# variables and dirs
TMPDIR=${WORK}"/Runs/MC/2D_Square/Ising/Ferro/SIGMA"$sigma
RESULTSDIR=/home/vault/mpt1/mpt1010h/results/MC/2D_Square/Ising/Ferro/SIGMA$sigma

# variables to be set in advance
declare -a seeds=(1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16 17 18 19 20)
sigma=1
kstring=0
kxstring=0
kystring=0

orderMin=1
orderMax=6
sitesMin=2

# Load necessary modules
#echo "Loading modules..."
#module load intel64 
module load intelmpi

#echo ""

# Create folders
mkdir -p ${TMPDIR}/bin
mkdir -p ${TMPDIR}/nohup
mkdir -p ${TMPDIR}/results
mkdir -p ${RESULTSDIR}

for (( o=$orderMin; o<=$orderMax; ++o ))
do
	sitesMax=$(($o+1))	
	for (( n=$sitesMin; n<=$sitesMax; ++n ))
	do
		if [ $(( $o%2 )) -eq 0 ] || [ $n -gt 2 ] ; then
			# copy binaries
			cp ${HOME}/Runs/MCEmbedding/MC_2D_Square/MC_2d_k${kstring}__O${o}_N${n} ${TMPDIR}/bin
			#cp ${HOME}/Runs/MCEmbedding/MC_2D_Square/MC_2d_kx${kxstring}_ky${kystring}__O${o}_N${n} ${TMPDIR}/bin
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
				echo "-np 1 bin/MC_2d_k${kstring}__O${o}_N${n} -prift 0.3 -sigma ${sigma} -dseed ${seed} -target ${TMPDIR}/results >> nohup/nohup_sigma${sigma}_O${o}_N${n}_s${seed}.out" >> mpirun_appfile.txt
				echo "#k=${kstring}, order ${o}, sites ${n}, seed ${seed}" >> mpirun_appfile.txt
				#echo "-np 1 bin/MC_2d_kx${kxstring}_ky${kystring}__O${o}_N${n} -prift 0.3 -sigma ${sigma} -dseed ${seed} -target ${TMPDIR}/results >> nohup/nohup_sigma${sigma}_O${o}_N${n}_s${seed}.out" >> mpirun_appfile.txt
				#echo "#kx=${kxstring}, ky=${kystring}, order ${o}, sites ${n}, seed ${seed}" >> mpirun_appfile.txt

			done
		fi
	done
done

echo 
echo "Submitting jobs..."

mpiexec.hydra -configfile mpirun_appfile.txt

exit 
			
