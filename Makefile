SHELL:=/bin/bash
SHARED_SOURCES = Lookup/Num_Weight_Adjustment_Steps.hpp Lookup/Embedded_Functions.hpp Makefile

CXX = clang++
CXXFLAGS = -std=c++11 -Wall -Wextra -O3 -DNDEBUG

testO7N6:
	g++ -std=c++11 -static -g -Wall -Wextra -O3 -DNDEBUG -D Beta=12 -D K=0 -D NSITES=6 -D PCUTORDER=7 -o MC_1d_k0__O7_N6 Main.cpp
	./MC_1d_k0__O7_N6 -dseed 1 -prift 0.3 -alpha 4 -target results/
	
testO7N7:
	g++ -std=c++11 -static -g -Wall -Wextra -O3 -DNDEBUG -D Beta=12 -D K=0 -D NSITES=7 -D PCUTORDER=7 -o MC_1d_k0__O7_N7 Main.cpp
	./MC_1d_k0__O7_N7 -dseed 1 -prift 0.3 -alpha 4 -target results/
	
testO7N8:
	g++ -std=c++11 -static -g -Wall -Wextra -O3 -DNDEBUG -D Beta=12 -D K=0 -D NSITES=8 -D PCUTORDER=7 -o MC_1d_k0__O7_N8 Main.cpp
	./MC_1d_k0__O7_N8 -dseed 1 -prift 0.3 -alpha 4 -target results/
	
testPiO7N6:
	g++ -std=c++11 -static -g -Wall -Wextra -O3 -DNDEBUG -D Beta=12 -D K=3 -D NSITES=6 -D PCUTORDER=7 -o MC_1d_kPi__O7_N6 Main.cpp
	./MC_1d_kPi__O7_N6 -dseed 1 -prift 0.3 -alpha 4 -target results/
	
testPiO7N7:
	g++ -std=c++11 -static -g -Wall -Wextra -O3 -DNDEBUG -D Beta=12 -D K=3 -D NSITES=7 -D PCUTORDER=7 -o MC_1d_kPi__O7_N7 Main.cpp
	./MC_1d_kPi__O7_N7 -dseed 1 -prift 0.3 -alpha 4 -target results/
	
testPiO7N8:
	g++ -std=c++11 -static -g -Wall -Wextra -O3 -DNDEBUG -D Beta=12 -D K=3 -D NSITES=8 -D PCUTORDER=7 -o MC_1d_kPi__O7_N8 Main.cpp
	./MC_1d_kPi__O7_N8 -dseed 1 -prift 0.3 -alpha 4 -target results/

test:
	g++ -std=c++11 -static -g -Wall -Wextra -O3 -DNDEBUG -D Beta=12 -D K=0 -D NSITES=2 -D PCUTORDER=2 -o MC_1d_k0__O2_N2_1 Main.cpp
	./MC_1d_k0__O2_N2_1 -dseed 1 -prift 0.3 -alpha 5 -target results/
	
test1dO7N8:
	g++ -std=c++11 -static -g -Wall -Wextra -O3 -DNDEBUG -D Beta=12 -D K=3 -D NSITES=8 -D PCUTORDER=7 -o MC_1d_kPi__O7_N8 Main.cpp
	./MC_1d_kPi__O7_N8 -dseed 1 -prift 0.3 -alpha 4 -target results/	
	
doc :
	doxygen MCEmbedding.dox

gs:
	for ORDER in 2 3 4 5 6 7; do \
		for NSITES in 2 3 4 5 6 7 8; do \
			if [ $${NSITES} -lt $$(( $${ORDER} + 1 )) ] ; then \
				if [ $$(( $${ORDER}%2 )) -eq 0 -o $${NSITES} -gt 2 ] ; then \
					make MC1D.E0.$$NSITES.$$ORDER NSITES=$$NSITES ORDER=$$ORDER; \
				fi \
			fi \
		done;\
	done

pi:
	for ORDER in 1 2 3 4 5 6 7; do \
		for NSITES in 2 3 4 5 6 7 8; do \
			if [ $${NSITES} -lt $$(( $${ORDER} + 2 )) ] ; then \
				if [ $$(( $${ORDER}%2 )) -eq 0 -o $${NSITES} -gt 2 -o $${ORDER} -eq 1 ] ; then \
					make MC1D.PI.$$NSITES.$$ORDER NSITES=$$NSITES ORDER=$$ORDER; \
				fi \
			fi \
		done;\
	done

zero:
	for ORDER in 1 2 3 4 5 6 7; do \
		for NSITES in 2 3 4 5 6 7 8; do \
			if [ $${NSITES} -lt $$(( $${ORDER} + 2 )) ] ; then \
				if [ $$(( $${ORDER}%2 )) -eq 0 -o $${NSITES} -gt 2 -o $${ORDER} -eq 1 ] ; then \
		         	make MC1D.0.$$NSITES.$$ORDER NSITES=$$NSITES ORDER=$$ORDER; \
		         fi \
		    fi \
		done;\
	done



all:
	make gs
	make zero
	make pi

MC1D.E0.${NSITES}.${ORDER}: Main.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D GS -D Beta=0 -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_1d_0qp__O$(ORDER)_N$(NSITES)
	./MC_1d_0qp__O${ORDER}_N${NSITES} -dseed 1 -prfit 0.3 -alpha 4 -target results/GS/alpha4 & 

MC1D.PI.${NSITES}.${ORDER}: Main.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D K=3 -D Beta=0 -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_1d_kPi__O$(ORDER)_N$(NSITES)
	./MC_1d_kPi__O${ORDER}_N${NSITES} -dseed 10 -prfit 0.3 -alpha 4 -target results/AF/alpha4 & 

MC1D.0.${NSITES}.${ORDER}: Main.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D K=0 -D Beta=0  -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_1d_k0__O$(ORDER)_N$(NSITES)
	./MC_1d_k0__O${ORDER}_N${NSITES} -dseed 1 -prfit 0.3 -alpha 4 -target results/Ferro/alpha4 & 

MC1D.${NSITES}.${ORDER}: Main.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D Beta=0  -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_1d_kgen__O$(ORDER)_N$(NSITES)
	./MC_1d_kgen__O${ORDER}_N${NSITES} -dseed 1 -prfit 0.3 -alpha 4 -target results/alpha4 & 

clean:
	rm -f MC_2d_triangular_k*_O*N*

.PHONY: all general zero pi clean test generaltest
