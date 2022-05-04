SHELL:=/bin/bash
SHARED_SOURCES = Lookup/Num_Weight_Adjustment_Steps.hpp Lookup/Embedded_Functions.hpp Makefile

CXX = clang++
CXXFLAGS = -std=c++11 -Wall -Wextra -O3 -DNDEBUG

testO7N3:
	g++ -std=c++11 -static -g -Wall -Wextra -O3 -DNDEBUG -D KX=3 -D KY=3 -D NSITES=3 -D PCUTORDER=7 -o MC_2d_square__kPi__O7_N3 Main.cpp
	./MC_2d_square__kPi__O7_N3 -dseed 1 -prift 0.3 -alpha 5 -rho 2.5 -target results/
testO7N4:
	g++ -std=c++11 -static -g -Wall -Wextra -O3 -DNDEBUG -D KX=3 -D KY=3 -D NSITES=4 -D PCUTORDER=7 -o MC_2d_square__kPi__O7_N4 Main.cpp
	./MC_2d_square__kPi__O7_N4 -dseed 1 -prift 0.3 -alpha 5 -rho 2.5 -target results/
testO7N5:
	g++ -std=c++11 -static -g -Wall -Wextra -O3 -DNDEBUG -D KX=3 -D KY=3 -D NSITES=5 -D PCUTORDER=7 -o MC_2d_square__kPi__O7_N5 Main.cpp
	./MC_2d_square__kPi__O7_N5 -dseed 1 -prift 0.3 -alpha 5 -rho 2.5 -target results/
testO7N8:
	g++ -std=c++11 -static -g -Wall -Wextra -O3 -DNDEBUG -D KX=3 -D KY=3 -D NSITES=8 -D PCUTORDER=7 -o MC_2d_square__kPi__O7_N8 Main.cpp
	./MC_2d_square__kPi__O7_N8 -dseed 1 -prift 0.3 -alpha 5 -rho 2.5 -target results/
	
test00N3_2:
	g++ -std=c++11 -static -g -Wall -Wextra -O3 -DNDEBUG -D KX=0 -D KY=0 -D NSITES=3 -D PCUTORDER=2 -o MC_2d_square_kx0_ky0__O2_N3_2 Main.cpp
	./MC_2d_square_kx0_ky0__O2_N3_2 -dseed 1 -prift 0.3 -alpha 10 -rho 3.5 -target results/

testPiPiN2_1:
	g++ -std=c++11 -static -g -Wall -Wextra -O3 -DNDEBUG -D KX=3 -D KY=3 -D NSITES=2 -D PCUTORDER=2 -o MC_2d_square_kxPi_kyPi__O2_N2_1 Main.cpp
	./MC_2d_square_kxPi_kyPi__O2_N2_1 -dseed 1 -prift 0.3 -alpha 5 -rho 2.5 -target results/
testPiPiN2_2:
	g++ -std=c++11 -static -g -Wall -Wextra -O3 -DNDEBUG -D KX=3 -D KY=3 -D NSITES=2 -D PCUTORDER=2 -o MC_2d_square_kxPi_kyPi__O2_N2_2 Main.cpp
	./MC_2d_square_kxPi_kyPi__O2_N2_2 -dseed 1 -prift 0.3 -alpha 10 -rho 3.5 -target results/
testPiPiN3_1:
	g++ -std=c++11 -static -g -Wall -Wextra -O3 -DNDEBUG -D KX=3 -D KY=3 -D NSITES=3 -D PCUTORDER=2 -o MC_2d_square_kxPi_kyPi__O2_N3_1 Main.cpp
	./MC_2d_square_kxPi_kyPi__O2_N3_1 -dseed 1 -prift 0.3 -alpha 5 -rho 2.5 -target results/
testPiPiN3_2:
	g++ -std=c++11 -static -g -Wall -Wextra -O3 -DNDEBUG -D KX=3 -D KY=3 -D NSITES=3 -D PCUTORDER=2 -o MC_2d_square_kxPi_kyPi__O2_N3_2 Main.cpp
	./MC_2d_square_kxPi_kyPi__O2_N3_2 -dseed 1 -prift 0.3 -alpha 10 -rho 3.5 -target results/	

testPiPi:
	g++ -std=c++11 -static -g -Wall -Wextra -O3 -DNDEBUG -D KX=3 -D KY=3 -D NSITES=3 -D PCUTORDER=2 -o MC_2d_square_kxPi_kyPi__O2_N2 Main.cpp
	./MC_2d_square_kxPi_kyPi__O2_N2 -dseed 1 -prift 0.3 -alpha 10 -target results/
		
firstordergen:
	g++ -std=c++11 -static -g -Wall -Wextra -O3 -DNDEBUG -D NSITES=2 -D PCUTORDER=1 -o MC_2d_triangular_kgen__O1_N2 Main.cpp
	./MC_2d_triangular_kgen__O1_N2 -dseed 1 -prift 0.3 -kx 2.0944 -ky -2.0944 -alpha 10 -target results/

firstorderaf:
	g++ -std=c++11 -static -g -Wall -Wextra -O0 -DNDEBUG -D KX=23 -D KY=9923 -D NSITES=2 -D PCUTORDER=1 -o MC_2d_triangular_kx23Pi_ky-23Pi__O1_N2 Main.cpp
	./MC_2d_triangular_kx23Pi_ky-23Pi__O1_N2 -dseed 1 -prift 0.3 -alpha 10 -target results/

test:
	rm -f detailed.out debug.out results/*
	g++ -std=c++11 -static -g -Wall -Wextra -O3 -DNDEBUG -D NSITES=2 -D PCUTORDER=2 -D K=3 -o MC_2d_triangular Main.cpp
	#./MC_2d_triangular -dseed 1 -prift 0.3 -alpha 4 -target results/
generaltest:
	rm -f detailed.out debug.out results/*
	g++ -std=c++11 -static -g -Wall -Wextra -O3 -DNDEBUG -D NSITES=2 -D PCUTORDER=2 -o MC_2d_triangular Main.cpp
	#./MC_2d_triangular -dseed 1 -prift 0.3 -alpha 4 -target results/
	
doc :
	doxygen MCEmbedding.dox

gs:
	source $$MODULESHOME/init/bash; module load gcc
	for ORDER in 2 3 4 5 6 7; do \
		for NSITES in 2 3 4 5 6 7 8; do \
			if [ $${NSITES} -lt $$(( $${ORDER} + 1 )) ] ; then \
				if [ $$(( $${ORDER}%2 )) -eq 0 -o $${NSITES} -gt 2 ] ; then \
					make MC2D.E0.$$NSITES.$$ORDER NSITES=$$NSITES ORDER=$$ORDER; \
				fi \
			fi \
		done;\
	done

pi:
	source $$MODULESHOME/init/bash; module load gc
	for ORDER in 1 2 3 4 5 6 7 8 9; do \
		for NSITES in 2 3 4 5 6 7 8 9 10; do \
			if [ $${NSITES} -lt $$(( $${ORDER} + 2 )) ] ; then \
				if [ $$(( $${ORDER}%2 )) -eq 0 -o $${NSITES} -gt 2 -o $${ORDER} -eq 1 ] ; then \
					make MC2D.PI.$$NSITES.$$ORDER NSITES=$$NSITES ORDER=$$ORDER; \
				fi \
		    fi \
		done;\
	done

pimpi:
	source $$MODULESHOME/init/bash; module load gc
	for ORDER in 1 2 3 4 5 6 7 8 9; do \
		for NSITES in 2 3 4 5 6 7 8 9 10; do \
			if [ $${NSITES} -lt $$(( $${ORDER} + 2 )) ] ; then \
				if [ $$(( $${ORDER}%2 )) -eq 0 -o $${NSITES} -gt 2 -o $${ORDER} -eq 1 ] ; then \
		         	make MC2D.PIMPI.$$NSITES.$$ORDER NSITES=$$NSITES ORDER=$$ORDER; \
		         fi \
		    fi \
		done;\
	done

zero:
	source $$MODULESHOME/init/bash; module load gc
	for ORDER in 1 2 3 4 5 6 7 8 9; do \
		for NSITES in 2 3 4 5 6 7 8 9 10; do \
			if [ $${NSITES} -lt $$(( $${ORDER} + 2 )) ] ; then \
				if [ $$(( $${ORDER}%2 )) -eq 0 -o $${NSITES} -gt 2 -o $${ORDER} -eq 1 ] ; then \
		         	make MC2D.0.$$NSITES.$$ORDER NSITES=$$NSITES ORDER=$$ORDER; \
		         fi \
		    fi \
		done;\
	done

zeropi:
	source $$MODULESHOME/init/bash; module load gc
	for ORDER in 1 2 3 4 5 6 7 8 9; do \
		for NSITES in 2 3 4 5 6 7 8 9 10; do \
			if [ $${NSITES} -lt $$(( $${ORDER} + 2 )) ] ; then \
				if [ $$(( $${ORDER}%2 )) -eq 0 -o $${NSITES} -gt 2 -o $${ORDER} -eq 1 ] ; then \
		         	make MC2D.0PI.$$NSITES.$$ORDER NSITES=$$NSITES ORDER=$$ORDER; \
		         fi \
		    fi \
		done;\
	done

pizero:
	source $$MODULESHOME/init/bash; module load gc
	for ORDER in 1 2 3 4 5 6 7 8 9; do \
		for NSITES in 2 3 4 5 6 7 8 9 10; do \
			if [ $${NSITES} -lt $$(( $${ORDER} + 2 )) ] ; then \
				if [ $$(( $${ORDER}%2 )) -eq 0 -o $${NSITES} -gt 2 -o $${ORDER} -eq 1 ] ; then \
		         	make MC2D.PI0.$$NSITES.$$ORDER NSITES=$$NSITES ORDER=$$ORDER; \
		         fi \
		    fi \
		done;\
	done

# triangular lattice antiferro gap
triaf:
	source $$MODULESHOME/init/bash; module load gc
	for ORDER in 1 2 3 4 5 6 7 8 9; do \
		for NSITES in 2 3 4 5 6 7 8 9 10; do \
			if [ $${NSITES} -lt $$(( $${ORDER} + 2 )) ] ; then \
				if [ $$(( $${ORDER}%2 )) -eq 0 -o $${NSITES} -gt 2 -o $${ORDER} -eq 1 ] ; then \
		         	make MC2D.23PIm23PI.$$NSITES.$$ORDER NSITES=$$NSITES ORDER=$$ORDER; \
		         fi \
		    fi \
		done;\
	done
# triangular lattice antiferro gap
triafscreened:
	source $$MODULESHOME/init/bash; module load gc
	for ORDER in 1 2 3 4 5 6 7 8 9 10; do \
		for NSITES in 2 3 4 5 6 7 8 9 10 11; do \
			if [ $${NSITES} -lt $$(( $${ORDER} + 2 )) ] ; then \
				if [ $$(( $${ORDER}%2 )) -eq 0 -o $${NSITES} -gt 2 -o $${ORDER} -eq 1 ] ; then \
		         	make MC2D.23PIm23PI.AFSCREENED.$$NSITES.$$ORDER NSITES=$$NSITES ORDER=$$ORDER; \
		         fi \
		    fi \
		done;\
	done

43pim23pi:
	source $$MODULESHOME/init/bash; \
	module load gcc; \
	for ORDER in 1 2 3 4 5 6 7 8 9; do \
		for NSITES in 2 3 4 5 6 7 8 9 10; do \
			if [ $${NSITES} -lt $$(( $${ORDER} + 2 )) ] ; then \
				if [ $$(( $${ORDER}%2 )) -eq 0 -o $${NSITES} -gt 2 -o $${ORDER} -eq 1 ] ; then \
		         	make MC2D.43PIm23PI.$$NSITES.$$ORDER NSITES=$$NSITES ORDER=$$ORDER; \
		         fi \
		    fi \
		done;\
	done

23pim13pi:
	source $$MODULESHOME/init/bash; \
	module load gcc; \
	for ORDER in 1 2 3 4 5 6 7 8 9; do \
		for NSITES in 2 3 4 5 6 7 8 9 10; do \
			if [ $${NSITES} -lt $$(( $${ORDER} + 2 )) ] ; then \
				if [ $$(( $${ORDER}%2 )) -eq 0 -o $${NSITES} -gt 2 -o $${ORDER} -eq 1 ] ; then \
		         	make MC2D.23PIm13PI.$$NSITES.$$ORDER NSITES=$$NSITES ORDER=$$ORDER; \
		         fi \
		    fi \
		done;\
	done

general:
	source $$MODULESHOME/init/bash; \
	module load gcc; \
	for ORDER in 1 2 3 4 5 6 7 8 9; do \
		for NSITES in 2 3 4 5 6 7 8 9 10; do \
			if [ $${NSITES} -lt $$(( $${ORDER} + 2 )) ] ; then \
				if [ $$(( $${ORDER}%2 )) -eq 0 -o $${NSITES} -gt 2 -o $${ORDER} -eq 1 ] ; then \
		         	make MC2D.$$NSITES.$$ORDER NSITES=$$NSITES ORDER=$$ORDER; \
		         fi \
		    fi \
		done;\
	done

all:
	make general
	make zero
	make triaf
	make pi
	make pimpi
	make 43pim23pi
	make 23pim13pi
	make zeropi
	make pizero

MC2D.E0.${NSITES}.${ORDER}: Main.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D GS -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_triangular_0qp__O$(ORDER)_N$(NSITES)


MC2D.PI.${NSITES}.${ORDER}: Main.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D KX=3 -D KY=3 -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_triangular_kPi__O$(ORDER)_N$(NSITES)

MC2D.PIMPI.${NSITES}.${ORDER}: Main.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D KX=3 -D KY=993 -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_triangular_kxPi_ky-Pi__O$(ORDER)_N$(NSITES)

MC2D.0.${NSITES}.${ORDER}: Main.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D KX=0 -D KY=0 -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_triangular_k0__O$(ORDER)_N$(NSITES)

MC2D.0PI.${NSITES}.${ORDER}: Main.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D KX=0 -D KY=3 -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_triangular_kx0_kyPi__O$(ORDER)_N$(NSITES)

MC2D.PI0.${NSITES}.${ORDER}: Main.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D KX=3 -D KY=0 -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_triangular_kxPi_ky0__O$(ORDER)_N$(NSITES)

MC2D.23PIm13PI.${NSITES}.${ORDER}: Main.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D KX=23 -D KY=9913 -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_triangular_kx23Pi_ky-13Pi__O$(ORDER)_N$(NSITES)

MC2D.23PIm23PI.${NSITES}.${ORDER}: Main.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D KX=23 -D KY=9923 -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_triangular_kx23Pi_ky-23Pi__O$(ORDER)_N$(NSITES)

MC2D.23PIm23PI.AFSCREENED.${NSITES}.${ORDER}: Main.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D KX=23 -D KY=9923 -D ANTIFERRO_SCREENING -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_triangular_kx23Pi_ky-23Pi__O$(ORDER)_N$(NSITES)

MC2D.43PIm23PI.${NSITES}.${ORDER}: Main.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D KX=43 -D KY=9923 -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_triangular_kx43Pi_ky-23Pi__O$(ORDER)_N$(NSITES)

MC2D.${NSITES}.${ORDER}: Main.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_triangular_kgen__O$(ORDER)_N$(NSITES)

clean:
	rm -f MC_2d_triangular_k*_O*N*

.PHONY: all general zero pi clean test generaltest
