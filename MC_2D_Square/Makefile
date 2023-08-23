SHELL:=/bin/bash
SHARED_SOURCES = Lookup/Num_Print_Steps.hpp Lookup/Embeddable_Functions.hpp Makefile

CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -O3 -DNDEBUG


debug:
	g++ -g -std=c++17 -Wall -Wextra -DNDEBUG -D KX=0 -D KY=0 -D NSITES=5 -D PCUTORDER=4 -o MC_2D_Square Main.cpp

test:
	source $$MODULESHOME/init/bash; module load gcc/12.1.0;
	$(CXX) -ftime-trace -std=c++17 -Wall -Wextra -O2 -pg -DNDEBUG -D GS -D NSITES=2 -D PCUTORDER=2 -o MC_2d_0qp_O2_N2 Main.cpp
	#./MC_2d_0qp_O2_N2 -dseed 1 -prift 0.3 -sigma 1 -target results/ &

run1:
	source $$MODULESHOME/init/bash; module load gcc/12.1.0;
	$(CXX) $(CXXFLAGS) -D KX=0 -D KY=0 -D NSITES=4 -D PCUTORDER=4 -o MC_2d_Square_k0__O4_N4 Main.cpp
	./MC_2D_Square_k0__O4_N4 -dseed 1 -prift 0.3 -sigma 2 -target results/ &
	./MC_2D_Square_k0__O4_N4 -dseed 2 -prift 0.3 -sigma 2 -target results/ &
	./MC_2D_Square_k0__O4_N4 -dseed 3 -prift 0.3 -sigma 2 -target results/ &
	./MC_2D_Square_k0__O4_N4 -dseed 4 -prift 0.3 -sigma 2 -target results/ &
	./MC_2D_Square_k0__O4_N4 -dseed 5 -prift 0.3 -sigma 2 -target results/ &
	./MC_2D_Square_k0__O4_N4 -dseed 6 -prift 0.3 -sigma 2 -target results/ &
	./MC_2D_Square_k0__O4_N4 -dseed 7 -prift 0.3 -sigma 2 -target results/ &
	./MC_2D_Square_k0__O4_N4 -dseed 8 -prift 0.3 -sigma 2 -target results/ &
	./MC_2D_Square_k0__O4_N4 -dseed 9 -prift 0.3 -sigma 2 -target results/ &
	./MC_2D_Square_k0__O4_N4 -dseed 10 -prift 0.3 -sigma 2 -target results/ &

run2:
	source $$MODULESHOME/init/bash; module load gcc/12.1.0;
	$(CXX) $(CXXFLAGS) -D KX=1 -D KY=1 -D NSITES=3 -D PCUTORDER=2 -o MC_2d_Square_kPi__O2_N3 Main.cpp
	./MC_2D_Square_kPi__O2_N3 -dseed 1 -prift 0.3 -sigma 2 -target results/ &
	./MC_2D_Square_kPi__O2_N3 -dseed 2 -prift 0.3 -sigma 2 -target results/ &
	./MC_2D_Square_kPi__O2_N3 -dseed 3 -prift 0.3 -sigma 2 -target results/ &
	./MC_2D_Square_kPi__O2_N3 -dseed 4 -prift 0.3 -sigma 2 -target results/ &
	./MC_2D_Square_kPi__O2_N3 -dseed 5 -prift 0.3 -sigma 2 -target results/ &
	./MC_2D_Square_kPi__O2_N3 -dseed 6 -prift 0.3 -sigma 2 -target results/ &
	./MC_2D_Square_kPi__O2_N3 -dseed 7 -prift 0.3 -sigma 2 -target results/ &
	./MC_2D_Square_kPi__O2_N3 -dseed 8 -prift 0.3 -sigma 2 -target results/ &
	./MC_2D_Square_kPi__O2_N3 -dseed 9 -prift 0.3 -sigma 2 -target results/ &
	./MC_2D_Square_kPi__O2_N3 -dseed 10 -prift 0.3 -sigma 2 -target results/ &



doc :
	doxygen MC_2D_Square.dox

gs:
	source $$MODULESHOME/init/bash; \
	module load gcc/12.1.0; \
	for ORDER in 2 3 4 5 6 7 8 9 10 11 12 13; do \
		for NSITES in 2 3 4 5 6 7 8 9 10 11 12 13; do \
			if [ $${NSITES} -lt $$(( $${ORDER} + 1 )) ] ; then \
				make MC1D.E0.$$NSITES.$$ORDER NSITES=$$NSITES ORDER=$$ORDER; \
			fi \
		done;\
	done

pi:
	source $$MODULESHOME/init/bash; \
	module load gcc/12.1.0; \
	for ORDER in 1 2 3 4 5 6 7 8 9 10 11; do \
		for NSITES in 2 3 4 5 6 7 8 9 10 11 12; do \
			if [ $${NSITES} -lt $$(( $${ORDER} + 2 )) ] ; then \
				make MC1D.PI.$$NSITES.$$ORDER NSITES=$$NSITES ORDER=$$ORDER; \
			fi \
		done;\
	done

zero:
	source $$MODULESHOME/init/bash; \
	module load gcc/12.1.0; \
	for ORDER in 1 2 3 4 5 6 7 8 9 10 11; do \
		for NSITES in 2 3 4 5 6 7 8 9 10 11 12; do \
			if [ $${NSITES} -lt $$(( $${ORDER} + 2 )) ] ; then \
				make MC1D.0.$$NSITES.$$ORDER NSITES=$$NSITES ORDER=$$ORDER; \
			fi \
		done;\
	done

zeropi:
	source $$MODULESHOME/init/bash; \
	module load gcc/12.1.0; \
	for ORDER in 1 2 3 4 5 6 7 8 9 10 11; do \
		for NSITES in 2 3 4 5 6 7 8 9 10 11 12; do \
			if [ $${NSITES} -lt $$(( $${ORDER} + 2 )) ] ; then \
				make MC1D.ZEROPI.$$NSITES.$$ORDER NSITES=$$NSITES ORDER=$$ORDER; \
			fi \
		done;\
	done


all:
	make gs
	make zero
	make pi

MC1D.E0.${NSITES}.${ORDER}: Main.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D GS -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_0qp__O$(ORDER)_N$(NSITES)
 
MC1D.PI.${NSITES}.${ORDER}: Main.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D KX=1 -D KY=1 -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_kxPi_kyPi__O$(ORDER)_N$(NSITES)

MC1D.0.${NSITES}.${ORDER}: Main.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D KX=0 -D KY=0 -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_kx0_ky0__O$(ORDER)_N$(NSITES)
 
MC1D.ZEROPI.${NSITES}.${ORDER}: Main.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D KX=0 -D KY=1 -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_kx0_kyPi__O$(ORDER)_N$(NSITES)

MC1D.${NSITES}.${ORDER}: Main.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_kgen__O$(ORDER)_N$(NSITES)
 

clean:
	rm -f MC_2d_Square_k*_O*N*
	Lookup/Num_Print_Steps_New.hpp

.PHONY: gs pi zero zeropi clean test run1 run2
