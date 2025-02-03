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
	$(CXX) $(CXXFLAGS) -D KX=1 -D KY=1 -D SQUARE -D NSITES=3 -D PCUTORDER=2 -o MC_2d_Square_kPi__O2_N3 Main.cpp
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
				make MC2D.E0.$$NSITES.$$ORDER NSITES=$$NSITES ORDER=$$ORDER; \
			fi \
		done;\
	done


zerozero:
	source $$MODULESHOME/init/bash; \
	module load gcc/12.1.0; \
	for ORDER in 1 2 3 4 5 6 7 8 9 10; do \
		for NSITES in 2 3 4 5 6 7 8 9 10 11; do \
			if [ $${NSITES} -lt $$(( $${ORDER} + 2 )) ] ; then \
				make MC2D.ZEROZERO.$$NSITES.$$ORDER NSITES=$$NSITES ORDER=$$ORDER; \
			fi \
		done;\
	done

pi4zero:
	source $$MODULESHOME/init/bash; \
	module load gcc/12.1.0; \
	for ORDER in 1 2 3 4 5 6 7 8 9 10; do \
		for NSITES in 2 3 4 5 6 7 8 9 10 11; do \
			if [ $${NSITES} -lt $$(( $${ORDER} + 2 )) ] ; then \
				make MC2D.PI4ZERO.$$NSITES.$$ORDER NSITES=$$NSITES ORDER=$$ORDER; \
			fi \
		done;\
	done

pi2zero:
	source $$MODULESHOME/init/bash; \
	module load gcc/12.1.0; \
	for ORDER in 1 2 3 4 5 6 7 8 9 10; do \
		for NSITES in 2 3 4 5 6 7 8 9 10 11; do \
			if [ $${NSITES} -lt $$(( $${ORDER} + 2 )) ] ; then \
				make MC2D.PI2ZERO.$$NSITES.$$ORDER NSITES=$$NSITES ORDER=$$ORDER; \
			fi \
		done;\
	done

3pi4zero:
	source $$MODULESHOME/init/bash; \
	module load gcc/12.1.0; \
	for ORDER in 1 2 3 4 5 6 7 8 9 10; do \
		for NSITES in 2 3 4 5 6 7 8 9 10 11; do \
			if [ $${NSITES} -lt $$(( $${ORDER} + 2 )) ] ; then \
				make MC2D.3PI4ZERO.$$NSITES.$$ORDER NSITES=$$NSITES ORDER=$$ORDER; \
			fi \
		done;\
	done

pizero:
	source $$MODULESHOME/init/bash; \
	module load gcc/12.1.0; \
	for ORDER in 1 2 3 4 5 6 7 8 9 10; do \
		for NSITES in 2 3 4 5 6 7 8 9 10 11; do \
			if [ $${NSITES} -lt $$(( $${ORDER} + 2 )) ] ; then \
				make MC2D.PIZERO.$$NSITES.$$ORDER NSITES=$$NSITES ORDER=$$ORDER; \
			fi \
		done;\
	done

pipi4:
	source $$MODULESHOME/init/bash; \
	module load gcc/12.1.0; \
	for ORDER in 1 2 3 4 5 6 7 8 9 10; do \
		for NSITES in 2 3 4 5 6 7 8 9 10 11; do \
			if [ $${NSITES} -lt $$(( $${ORDER} + 2 )) ] ; then \
				make MC2D.PIPI4.$$NSITES.$$ORDER NSITES=$$NSITES ORDER=$$ORDER; \
			fi \
		done;\
	done

pipi2:
	source $$MODULESHOME/init/bash; \
	module load gcc/12.1.0; \
	for ORDER in 1 2 3 4 5 6 7 8 9 10; do \
		for NSITES in 2 3 4 5 6 7 8 9 10 11; do \
			if [ $${NSITES} -lt $$(( $${ORDER} + 2 )) ] ; then \
				make MC2D.PIPI2.$$NSITES.$$ORDER NSITES=$$NSITES ORDER=$$ORDER; \
			fi \
		done;\
	done

pi3pi4:
	source $$MODULESHOME/init/bash; \
	module load gcc/12.1.0; \
	for ORDER in 1 2 3 4 5 6 7 8 9 10; do \
		for NSITES in 2 3 4 5 6 7 8 9 10 11; do \
			if [ $${NSITES} -lt $$(( $${ORDER} + 2 )) ] ; then \
				make MC2D.PI3PI4.$$NSITES.$$ORDER NSITES=$$NSITES ORDER=$$ORDER; \
			fi \
		done;\
	done


pipi:
	source $$MODULESHOME/init/bash; \
	module load gcc/12.1.0; \
	for ORDER in 1 2 3 4 5 6 7 8 9 10; do \
		for NSITES in 2 3 4 5 6 7 8 9 10 11; do \
			if [ $${NSITES} -lt $$(( $${ORDER} + 2 )) ] ; then \
				make MC2D.PIPI.$$NSITES.$$ORDER NSITES=$$NSITES ORDER=$$ORDER; \
			fi \
		done;\
	done

3pi43pi4:
	source $$MODULESHOME/init/bash; \
	module load gcc/12.1.0; \
	for ORDER in 1 2 3 4 5 6 7 8 9 10; do \
		for NSITES in 2 3 4 5 6 7 8 9 10 11; do \
			if [ $${NSITES} -lt $$(( $${ORDER} + 2 )) ] ; then \
				make MC2D.3PI43PI4.$$NSITES.$$ORDER NSITES=$$NSITES ORDER=$$ORDER; \
			fi \
		done;\
	done

pi2pi2:
	source $$MODULESHOME/init/bash; \
	module load gcc/12.1.0; \
	for ORDER in 1 2 3 4 5 6 7 8 9 10; do \
		for NSITES in 2 3 4 5 6 7 8 9 10 11; do \
			if [ $${NSITES} -lt $$(( $${ORDER} + 2 )) ] ; then \
				make MC2D.PI2PI2.$$NSITES.$$ORDER NSITES=$$NSITES ORDER=$$ORDER; \
			fi \
		done;\
	done

pi4pi4:
	source $$MODULESHOME/init/bash; \
	module load gcc/12.1.0; \
	for ORDER in 1 2 3 4 5 6 7 8 9 10; do \
		for NSITES in 2 3 4 5 6 7 8 9 10 11; do \
			if [ $${NSITES} -lt $$(( $${ORDER} + 2 )) ] ; then \
				make MC2D.PI4PI4.$$NSITES.$$ORDER NSITES=$$NSITES ORDER=$$ORDER; \
			fi \
		done;\
	done

127pi128127pi128:
	source $$MODULESHOME/init/bash; \
	module load gcc/12.1.0; \
	for ORDER in 1 2 3 4 5 6 7 8 9 10; do \
		for NSITES in 2 3 4 5 6 7 8 9 10 11; do \
			if [ $${NSITES} -lt $$(( $${ORDER} + 2 )) ] ; then \
				make MC2D.127PI128127PI128.$$NSITES.$$ORDER NSITES=$$NSITES ORDER=$$ORDER; \
			fi \
		done;\
	done

126pi128126pi128:
	source $$MODULESHOME/init/bash; \
	module load gcc/12.1.0; \
	for ORDER in 1 2 3 4 5 6 7 8 9 10; do \
		for NSITES in 2 3 4 5 6 7 8 9 10 11; do \
			if [ $${NSITES} -lt $$(( $${ORDER} + 2 )) ] ; then \
				make MC2D.126PI128126PI128.$$NSITES.$$ORDER NSITES=$$NSITES ORDER=$$ORDER; \
			fi \
		done;\
	done


125pi128125pi128:
	source $$MODULESHOME/init/bash; \
	module load gcc/12.1.0; \
	for ORDER in 1 2 3 4 5 6 7 8 9 10; do \
		for NSITES in 2 3 4 5 6 7 8 9 10 11; do \
			if [ $${NSITES} -lt $$(( $${ORDER} + 2 )) ] ; then \
				make MC2D.125PI128125PI128.$$NSITES.$$ORDER NSITES=$$NSITES ORDER=$$ORDER; \
			fi \
		done;\
	done

124pi128124pi128:
	source $$MODULESHOME/init/bash; \
	module load gcc/12.1.0; \
	for ORDER in 1 2 3 4 5 6 7 8 9 10; do \
		for NSITES in 2 3 4 5 6 7 8 9 10 11; do \
			if [ $${NSITES} -lt $$(( $${ORDER} + 2 )) ] ; then \
				make MC2D.124PI128124PI128.$$NSITES.$$ORDER NSITES=$$NSITES ORDER=$$ORDER; \
			fi \
		done;\
	done

123pi128123pi128:
	source $$MODULESHOME/init/bash; \
	module load gcc/12.1.0; \
	for ORDER in 1 2 3 4 5 6 7 8 9 10; do \
		for NSITES in 2 3 4 5 6 7 8 9 10 11; do \
			if [ $${NSITES} -lt $$(( $${ORDER} + 2 )) ] ; then \
				make MC2D.123PI128123PI128.$$NSITES.$$ORDER NSITES=$$NSITES ORDER=$$ORDER; \
			fi \
		done;\
	done

122pi128122pi128:
	source $$MODULESHOME/init/bash; \
	module load gcc/12.1.0; \
	for ORDER in 1 2 3 4 5 6 7 8 9 10; do \
		for NSITES in 2 3 4 5 6 7 8 9 10 11; do \
			if [ $${NSITES} -lt $$(( $${ORDER} + 2 )) ] ; then \
				make MC2D.122PI128122PI128.$$NSITES.$$ORDER NSITES=$$NSITES ORDER=$$ORDER; \
			fi \
		done;\
	done

all:
	make gs
	make zero
	make pi

dispersion:
	make zerozero
	make pi4zero
	make pi2zero
	make 3pi4zero
	make pizero
	make pipi4
	make pipi2
	make pi3pi4
	make pipi
	make 3pi43pi4
	make pi2pi2
	make pi4pi4

path:
	make pipi
	make 3pi43pi4
	make pi2pi2
	make pi4pi4


MC2D.E0.${NSITES}.${ORDER}: Main.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D GS -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_0qp__O$(ORDER)_N$(NSITES)

MC2D.ZEROZERO.${NSITES}.${ORDER}: Main.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D KX=0 -D KY=0 -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_kx0_ky0__O$(ORDER)_N$(NSITES)

MC2D.PI4ZERO.${NSITES}.${ORDER}: Main.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D KX=14 -D KY=0 -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_kxPi4_ky0__O$(ORDER)_N$(NSITES)

MC2D.PI2ZERO.${NSITES}.${ORDER}: Main.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D KX=12 -D KY=0 -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_kxPi2_ky0__O$(ORDER)_N$(NSITES)

MC2D.3PI4ZERO.${NSITES}.${ORDER}: Main.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D KX=34 -D KY=0 -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_kx3Pi4_ky0__O$(ORDER)_N$(NSITES)

MC2D.PIZERO.${NSITES}.${ORDER}: Main.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D KX=1 -D KY=0 -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_kxPi_ky0__O$(ORDER)_N$(NSITES)

MC2D.PIPI4.${NSITES}.${ORDER}: Main.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D KX=1 -D KY=14 -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_kxPi_kyPi4__O$(ORDER)_N$(NSITES)

MC2D.PIPI2.${NSITES}.${ORDER}: Main.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D KX=1 -D KY=12 -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_kxPi_kyPi2__O$(ORDER)_N$(NSITES)

MC2D.PI3PI4.${NSITES}.${ORDER}: Main.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D KX=1 -D KY=34 -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_kxPi_ky3Pi4__O$(ORDER)_N$(NSITES)

MC2D.PIPI.${NSITES}.${ORDER}: Main.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D KX=1 -D KY=1 -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_kxPi_kyPi__O$(ORDER)_N$(NSITES)

MC2D.3PI43PI4.${NSITES}.${ORDER}: Main.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D KX=34 -D KY=34 -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_kx3Pi4_ky3Pi4__O$(ORDER)_N$(NSITES)

MC2D.PI2PI2.${NSITES}.${ORDER}: Main.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D KX=12 -D KY=12 -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_kxPi2_kyPi2__O$(ORDER)_N$(NSITES)

MC2D.PI4PI4.${NSITES}.${ORDER}: Main.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D KX=14 -D KY=14 -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_kxPi4_kyPi4__O$(ORDER)_N$(NSITES)

MC2D.127PI128127PI128.${NSITES}.${ORDER}: Main.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D KX=127128 -D KY=127128 -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_kx127Pi128_ky127Pi128__O$(ORDER)_N$(NSITES)
	
MC2D.126PI128126PI128.${NSITES}.${ORDER}: Main.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D KX=126128 -D KY=126128 -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_kx126Pi128_ky126Pi128__O$(ORDER)_N$(NSITES)

MC2D.125PI128125PI128.${NSITES}.${ORDER}: Main.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D KX=125128 -D KY=125128 -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_kx125Pi128_ky125Pi128__O$(ORDER)_N$(NSITES)

MC2D.124PI128124PI128.${NSITES}.${ORDER}: Main.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D KX=124128 -D KY=124128 -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_kx124Pi128_ky124Pi128__O$(ORDER)_N$(NSITES)

MC2D.123PI128123PI128.${NSITES}.${ORDER}: Main.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D KX=123128 -D KY=123128 -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_kx123Pi128_ky123Pi128__O$(ORDER)_N$(NSITES)

MC2D.122PI128122PI128.${NSITES}.${ORDER}: Main.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D KX=122128 -D KY=122128 -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_kx122Pi128_ky122Pi128__O$(ORDER)_N$(NSITES)

MC2D.${NSITES}.${ORDER}: Main.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_kgen__O$(ORDER)_N$(NSITES)
 

clean:
	rm -f MC_2d_Square_k*_O*N*
	Lookup/Num_Print_Steps_New.hpp

.PHONY: gs pi zero zeropi clean test run1 run2
