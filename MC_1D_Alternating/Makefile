SHELL:=/bin/bash
SHARED_SOURCES = Lookup/Num_Print_Steps.hpp Lookup/Embeddable_Functions.hpp Makefile

CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -O3 -DNDEBUG

debug:
	g++ -g -std=c++17 -Wall -Wextra -DNDEBUG -D K=0 -D NSITES=5 -D PCUTORDER=4 -o MC_1d_k0 Main.cpp

test:
	$(CXX) $(CXXFLAGS) -pg -DNDEBUG -D K=23 -D NSITES=3 -D PCUTORDER=3 -o MC_1d_k0_test Main.cpp

run:
	source $$MODULESHOME/init/bash; module load gcc/12.1.0;
	$(CXX) $(CXXFLAGS) -D K=1 -D NSITES=7 -D PCUTORDER=6 -o MC_1d_kPi__O1_N2 Main.cpp
	./MC_1d_kPi__O1_N2 -dseed 1 -prift 0.3 -sigma 8 -target results/ &
	./MC_1d_kPi__O1_N2 -dseed 2 -prift 0.3 -sigma 8 -target results/ &
	./MC_1d_kPi__O1_N2 -dseed 3 -prift 0.3 -sigma 8 -target results/ &
	./MC_1d_kPi__O1_N2 -dseed 4 -prift 0.3 -sigma 8 -target results/ &
	./MC_1d_kPi__O1_N2 -dseed 5 -prift 0.3 -sigma 8 -target results/ &
	./MC_1d_kPi__O1_N2 -dseed 6 -prift 0.3 -sigma 8 -target results/ &
	./MC_1d_kPi__O1_N2 -dseed 7 -prift 0.3 -sigma 8 -target results/ &
	./MC_1d_kPi__O1_N2 -dseed 8 -prift 0.3 -sigma 8 -target results/ &
	./MC_1d_kPi__O1_N2 -dseed 9 -prift 0.3 -sigma 8 -target results/ &
	./MC_1d_kPi__O1_N2 -dseed 10 -prift 0.3 -sigma 8 -target results/ &

doc :
	doxygen MCEmbedding.dox

gs:
	source $$MODULESHOME/init/bash; \
	module load gcc/12.1.0; \
	for ORDER in 2 3 4 5 6 7 8 9 10 11; do \
		for NSITES in 2 3 4 5 6 7 8 8 9 10 11; do \
			if [ $${NSITES} -lt $$(( $${ORDER} + 1 )) ] ; then \
				make MC1D.E0.$$NSITES.$$ORDER NSITES=$$NSITES ORDER=$$ORDER; \
			fi \
		done;\
	done

pi:
	source $$MODULESHOME/init/bash; \
	module load gcc/12.1.0; \
	for ORDER in 1 2 3 4 5 6 7 8 9; do \
		for NSITES in 2 3 4 5 6 7 8 9 10; do \
			if [ $${NSITES} -lt $$(( $${ORDER} + 2 )) ] ; then \
				make MC1D.PI.$$NSITES.$$ORDER NSITES=$$NSITES ORDER=$$ORDER; \
			fi \
		done;\
	done

zero:
	source $$MODULESHOME/init/bash; \
	module load gcc/12.1.0; \
	for ORDER in 1 2 3 4 5 6 7 8 9; do \
		for NSITES in 2 3 4 5 6 7 8 9 10; do \
			if [ $${NSITES} -lt $$(( $${ORDER} + 2 )) ] ; then \
				make MC1D.0.$$NSITES.$$ORDER NSITES=$$NSITES ORDER=$$ORDER; \
			fi \
		done;\
	done



all:
	make gs
	make zero
	make pi

MC1D.E0.${NSITES}.${ORDER}: Main.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D GS -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_1d_0qp__O$(ORDER)_N$(NSITES)
 
MC1D.PI.${NSITES}.${ORDER}: Main.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D K=1 -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_1d_kPi__O$(ORDER)_N$(NSITES)

MC1D.0.${NSITES}.${ORDER}: Main.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D K=0 -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_1d_k0__O$(ORDER)_N$(NSITES)
 
MC1D.${NSITES}.${ORDER}: Main.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_1d_kgen__O$(ORDER)_N$(NSITES)
 

clean:
	rm -f MC_1d_k*_O*N*
	Lookup/Num_Print_Steps_New.hpp

.PHONY: all general zero pi clean test generaltest
