#!/bin/bash -l
#SBATCH --job-name=MC_2D_Square_Ferro
#SBATCH --nodes=9
#SBATCH --ntasks-per-node=72
#SBATCH --time=12:00:00
#SBATCH --mail-user patrick.adelhardt@fau.de
#SBATCH --mail-type=ALL
#SBATCH --output=output/sigma3.out
#SBATCH --export=NONE

unset SLURM_EXPORT_ENV

# variables to be set in advance
declare -a seeds=(1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16 17 18 19 20)
sigma=1
kstring=0
kxstring=0
kystring=0

orderMin=1
orderMax=6
sitesMin=2

# variables and dirs
TMPDIR="/dev/shm/"
RESDIR=${WORK}"/Runs/MC/2D_Square/Ising/Ferro/SIGMA"$sigma


# Load necessary modules
module load intelmpi

# Create folders
mkdir -p ${RESDIR}/bin
mkdir -p ${RESDIR}/nohup

# copying binaries
for (( o=$orderMin; o<=$orderMax; ++o ))
do
	sitesMax=$(($o+1))	
	for (( n=$sitesMin; n<=$sitesMax; ++n ))
	do
		if [ $(( $o%2 )) -eq 0 ] || [ $n -gt 2 ] ; then
			# copy binaries
			cp MC_2d_k${kstring}__O${o}_N${n} ${RESDIR}/bin
			#cp MC_2d_kx${kxstring}_ky${kystring}__O${o}_N${n} ${TMPDIR}/bin
		fi
	done
done

# parsing walltime limit from HH:MM:SS format to milliseconds
limit=$(squeue -h -j $SLURM_JOB_ID -o "%L")
IFS=":"
read -a time_array <<< ${limit}

# reverse array
f() { time_array=("${BASH_ARGV[@]}"); }
shopt -s extdebug
f "${time_array[@]}"
shopt -u extdebug

# parsing walltime limit to milliseconds
convert_vals=(1000 60000 3600000)
walltime=0
for (( idx=${#time_array[@]}-1 ; idx>=0 ; idx-- )) ; do
	walltime=$((${walltime} + ${time_array[idx]}*${convert_vals[idx]}))
done

# subtract extra 5min buffer from walltime
walltime=$(($walltime - 300000))
echo "walltime: "
echo $walltime

echo 'Writing the Appfile with the programs for mpiexec'
cd ${RESDIR}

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
				echo "-np 1 bin/MC_2d_k${kstring}__O${o}_N${n} -prift 0.3 -sigma ${sigma} -dseed ${seed} -walltime ${walltime} -target ${TMPDIR} >> nohup/nohup_sigma${sigma}_O${o}_N${n}_s${seed}.out" >> mpirun_appfile.txt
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

echo "MC runs done"

sgather -k -r ${TMPDIR} ${RESDIR}/results

echo "data was copied. Exiting"

exit 
			
