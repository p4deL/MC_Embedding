SHELL:=/bin/bash
SHARED_SOURCES = Lookup/Num_Print_Steps.hpp Lookup/Embedded_Functions.hpp Makefile

CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra -O3 -DNDEBUG

test:
	g++ -std=c++11 -static -g -Wall -Wextra -O3 -DNDEBUG -D K=0 -D NSITES=3 -D PCUTORDER=3 -o MC_1d_k0__O3_N3 Main.cpp
	./MC_1d_k0__O3_N3 -dseed 1 -prift 0.3 -alpha 4 -target results/
	

doc :
	doxygen MCEmbedding.dox

gs:
	module load boost; \
	module load gcc; \
	for ORDER in 2 3 4 5 6 7 8 9; do \
		for NSITES in 2 3 4 5 6 7 8 8 9 10; do \
			if [ $${NSITES} -lt $$(( $${ORDER} + 2 )) ] ; then \
				make MC1D.E0.$$NSITES.$$ORDER NSITES=$$NSITES ORDER=$$ORDER; \
			fi \
		done;\
	done

pi:
	module load boost; \
	module load gcc; \
	for ORDER in 1 2 3 4 5 6 7 8 9; do \
		for NSITES in 2 3 4 5 6 7 8 9 10; do \
			if [ $${NSITES} -lt $$(( $${ORDER} + 2 )) ] ; then \
				make MC1D.PI.$$NSITES.$$ORDER NSITES=$$NSITES ORDER=$$ORDER; \
			fi \
		done;\
	done

zero:
	module loadboost; \
	module load gcc; \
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
	$(CXX) $(CXXFLAGS) -D K=3 -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_1d_kPi__O$(ORDER)_N$(NSITES)

MC1D.0.${NSITES}.${ORDER}: Main.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D K=0 -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_1d_k0__O$(ORDER)_N$(NSITES)
 
MC1D.${NSITES}.${ORDER}: Main.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_1d_kgen__O$(ORDER)_N$(NSITES)
 

clean:
	rm -f MC_1d_k*_O*N*
	Lookup/Num_Print_Steps_New.hpp

.PHONY: all general zero pi clean test generaltest
