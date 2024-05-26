# Markov-chain Monte Carlo Embedding

## Overview

Monte Carlo methods are used excessively in statistical computational physics to evaluate 
high-dimensional integrals/sums where conventional numerical integration often fails. The idea of 
Monte Carlo integration/sumation is to evaluate the integrand at randomly drawn positions to compute
integrals/sums instead of partitioning the configuration space equidistantly as in conventional 
numerical integration. There are essentially two different ways of sampling, direct and importance 
sampling. Whenever there are integrands where large portions of the configuration space hardly 
contribute to the integral (e.g. imagine integrating an exponential function ∫_{0}^{∞}e^{-x}dx) 
conventional numerical integration as well as direct sampling often fails that is why importance 
sampling is used. The type of importance sampling employed here is Markov-chain sampling where 
random walks through the configuration space are perfromed such that the part of the configuration 
space that contributes the most to the integral is sampled predominantly. Here, the basic problem is
to evaluate infinite nested sums that stem from the embedding of graphs on different lattice 
geometries (a two-dimenional square lattice for this program). We have polynomial functions defined 
on these graphs that must be evaluated for each realized configuration on the lattice as the functional 
parameters depend on the distance between the embedded graph vertices.

### Markov chain moves

The random walk through configuration space is constructed by performing two types of Monte Carlo 
moves. The idea of both moves is to randomly select a graph vertex on the lattice and then randomly
draw a new position of vertices. The moves are

- **Shift moves**: We draw a graph vertex from a uniform distribution and draw a new position also 
  from uniform distribution.
- **Rift moves**: We draw a graph vertex from a uniform distribution however the new positions of all
  vertices with larger indices are determined by drawing from a zeta-function so that configurations 
  with small distances between graph vertices are preferred.

### Evaluation of the sum

After each Monte Carlo move we evaluate the polynomial function for the current embedding 
configuration and add it to a running estimate. As a default the program runs an infinite loop. 
The integral value is determined by dividing the running estimate by the number of steps. 
Because of the statistical nature of this integration technique it is necessary to run each 
integration for several seeds to obtain sufficiently small errorbars.

### Additional information on the compute run

In the beginning, the program will perfrom a warmup run for 10 minutes to compute an inital guesses for 
the traget and reference sum. This is then exploited for better convergence. After that the main run 
is started and the program writes the current status into two files every ~5 minutes.

 - **mc_embedding_2d_square**: All relevant simulation parameters are saved here as well as the current value 
 of traget and reference sum, the current state of the embedding and the pseudo random numbrer generator. 
 This file is overwritten everytime the program writes.
 - **mc_embredding_steps_2d_square**: The current status of the embedding as well as the value of the 
 target sum is stored here. The information is appended and not overwritten such that this can be used in 
 postprocessing e.g. to analyze the convergence.

### Files and content

- **Main.cpp**: Contains commandline handling and main function. Main function performes a prerun before the
  actual MC run is sarted.
- **MC_Run.hpp**: Conaints all the MC functions.
- **Parameters.hpp**: Global parameters are defined here.
- **Utilities.hpp**: Structs for statistics (*Stats*) and and the evaluation (*Observables*) are 
  implemented here.
- **Utilities/Data_IO.hpp**: As the name suggests it contains all kinds of functions reading and writing data.
- **Utilities/Int128.hpp**: Basic 128bit integer logic. Datatype recommended for small decay exponent parameters
- **Utilities/Observables.hpp**: Evaluates target and reference observable for current state
- **Utilities/Position.hpp**: Implements 2d position vector
- **Utilities/Random.hpp**: Contains functions that draw from random distributions.
- **Utilities/State.hpp**: Implements graph positions array
- **Utilities/Stats.hpp**: Keeps track of the Monte Carlo estimates for reference and target integral
- **Lookup/Cosines.hpp**: Cosine speed-up functions
- **Lookup/Embeddable_Functions_\*.hpp**: Contains the integrands which are polynomial functions that 
  take vertex positions as input.
- **Lookup/Num_Print_Steps.hpp**: Determines step intervals which determines the write interval. Should be ~5min
- **Lookup/Powers.hpp**: Implements different power functions for speed-up
- **Lookup/Probabilities.hpp**: Some probability functions
- **PRNG/SplitMix64.hpp**: SplitMix PRNG (currently not used)
- **PRNG/Xoshiro256pp.hpp**: Xoshiro256++ PRNG (currently not used)
- **PRNG/Xoshiro256ss.hpp**: Xoshiro256\*\* PRNG (currently not used)

## Getting started

Here we provide two very simple examples to use the program.

### Test case

To compile the test case use the command

```
make test

```
We can now run the binary using the command

```
./MC_2d_0qp_O2_N2 -dseed 1 -prift 0.3 -sigma 1 -target results/ 

```
where we specify the seed for the random number generator with `-dseed 1`, the rift move probability 
`-prift 0.3` (Probability that a rift move is chosen; shift move probability is therefore 0.7), a 
  physical parameter 
`-sigma 1` and the target directory `-target results/`.

You can abort the simulation in the terminal and have a look at the files in `results/`

### Full scale simulation

In a full scale simulations we have to calculate multiple integrals with several seeds. So we start
multiple binaries at once and start each with several seeds.
But let us first compile the binaries with

```
make zero

```
With the binaries we can use the slurm script

```
sbatch slurm_script.sh

```
to submit a job (start each binary with several seeds) to the queue. When the walltime-limit
is hit, you can check out the output files in `${WORK}/Runs/Test/MC_2D_Square_Ising_Ferro/SIGMA1`

## Publications

The following paper all evolve around results obtained from the above method.

### Original publication
[Phys. Rev. Lett. 122, 017203 (2019)](https://journals.aps.org/prl/abstract/10.1103/PhysRevLett.122.017203)
The supplementary material contains a rather brief desrcription of the algorithm.

### Own publications and preprints

[Phys. Rev. B 102, 174424 (2020)](https://journals.aps.org/prb/abstract/10.1103/PhysRevB.102.174424)    
[SciPost Phys. 13, 088 (2022)](https://www.scipost.org/SciPostPhys.13.4.088)    
[SciPost Phys. 15, 087 (2023)](https://www.scipost.org/SciPostPhys.15.3.087)

### Review

[Entropy 26, 401 (2024)](https://www.mdpi.com/1099-4300/26/5/401)

