SHELL:=/bin/bash
SHARED_SOURCES = num_weight_adjustment_steps.hpp embedded_functions.hpp Makefile

CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra -O3 -DNDEBUG

firstordergen:
	g++ -std=c++11 -static -g -Wall -Wextra -O3 -DNDEBUG -D NSITES=2 -D PCUTORDER=1 -o MC_2d_triangular_kgen__O1_N2 MC_2d_triangular.cpp
	./MC_2d_triangular_kgen__O1_N2 -dseed 1 -prift 0.3 -kx 2.0944 -ky -2.0944 -alpha 10 -target results/

firstorderaf:
	g++ -std=c++11 -static -g -Wall -Wextra -O3 -DNDEBUG -D KX=23 -D KY=m23 -D NSITES=2 -D PCUTORDER=1 -o MC_2d_triangular_kx23Pi_ky-23Pi__O1_N2 MC_2d_triangular.cpp
	./MC_2d_triangular_kx23Pi_ky-23Pi__O1_N2 -dseed 1 -prift 0.3 -alpha 10 -target results/

test:
	rm -f detailed.out debug.out results/*
	g++ -std=c++11 -static -g -Wall -Wextra -O3 -DNDEBUG -D NSITES=2 -D PCUTORDER=2 -D K=3 -o MC_2d_triangular MC_2d_triangular.cpp
	#./MC_2d_triangular -dseed 1 -prift 0.3 -alpha 4 -target results/
generaltest:
	rm -f detailed.out debug.out results/*
	g++ -std=c++11 -static -g -Wall -Wextra -O3 -DNDEBUG -D NSITES=2 -D PCUTORDER=2 -o MC_2d_triangular MC_2d_triangular.cpp
	#./MC_2d_triangular -dseed 1 -prift 0.3 -alpha 4 -target results/
	
doc :
	doxygen MCEmbedding.dox

gs:
	for ORDER in 2 3 4 5 6 7 8 9 10; do \
		for NSITES in 2 3 4 5 6 7 8 9 10 11; do \
			if [ $${NSITES} -lt $$(( $${ORDER} + 1 )) ] ; then \
				if [ $$(( $${ORDER}%2 )) -eq 0 -o $${NSITES} -gt 2 ] ; then \
					make MC2D.E0.$$NSITES.$$ORDER NSITES=$$NSITES ORDER=$$ORDER; \
				fi \
			fi \
		done;\
	done

pi:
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
	for ORDER in 1 2 3 4 5 6 7 8 9; do \
		for NSITES in 2 3 4 5 6 7 8 9 10; do \
			if [ $${NSITES} -lt $$(( $${ORDER} + 2 )) ] ; then \
				if [ $$(( $${ORDER}%2 )) -eq 0 -o $${NSITES} -gt 2 -o $${ORDER} -eq 1 ] ; then \
		         	make MC2D.$$NSITES.$$ORDER NSITES=$$NSITES ORDER=$$ORDER; \
		         fi \
		    fi \
		done;\
	done


# 4-cylinder triangular lattice
4cylinder:
	for ORDER in 1 2 3 4 5 6 7 8 9; do \
		for NSITES in 2 3 4 5 6 7 8 9 10; do \
			if [ $${NSITES} -lt $$(( $${ORDER} + 2 )) ] ; then \
				if [ $$(( $${ORDER}%2 )) -eq 0 -o $${NSITES} -gt 2 -o $${ORDER} -eq 1 ] ; then \
		         	make MC2D.4CYLINDER.$$NSITES.$$ORDER NSITES=$$NSITES ORDER=$$ORDER; \
		         fi \
		    fi \
		done;\
	done

# 6-cylinder triangular lattice
6cylinder:
	for ORDER in 1 2 3 4 5 6 7 8 9; do \
		for NSITES in 2 3 4 5 6 7 8 9 10; do \
			if [ $${NSITES} -lt $$(( $${ORDER} + 2 )) ] ; then \
				if [ $$(( $${ORDER}%2 )) -eq 0 -o $${NSITES} -gt 2 -o $${ORDER} -eq 1 ] ; then \
		         	make MC2D.6CYLINDER.$$NSITES.$$ORDER NSITES=$$NSITES ORDER=$$ORDER; \
		         fi \
		    fi \
		done;\
	done

# 4-cylinder triangular lattice ground state
4cylindergs:
	for ORDER in 2 3 4 5 6 7 8 9 10; do \
		for NSITES in 2 3 4 5 6 7 8 9 10; do \
			if [ $${NSITES} -lt $$(( $${ORDER} + 1 )) ] ; then \
				if [ $$(( $${ORDER}%2 )) -eq 0 -o $${NSITES} -gt 2 ] ; then \
					make MC2D.4CYLINDER.E0.$$NSITES.$$ORDER NSITES=$$NSITES ORDER=$$ORDER; \
				fi \
			fi \
		done;\
	done

# 6-cylinder triangular lattice ground state
6cylindergs:
	for ORDER in 2 3 4 5 6 7 8 9 10; do \
		for NSITES in 2 3 4 5 6 7 8 9 10; do \
			if [ $${NSITES} -lt $$(( $${ORDER} + 1 )) ] ; then \
				if [ $$(( $${ORDER}%2 )) -eq 0 -o $${NSITES} -gt 2 ] ; then \
					make MC2D.6CYLINDER.E0.$$NSITES.$$ORDER NSITES=$$NSITES ORDER=$$ORDER; \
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

MC2D.E0.${NSITES}.${ORDER}: MC_2d_triangular.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D GS -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_triangular_0qp__O$(ORDER)_N$(NSITES)


MC2D.PI.${NSITES}.${ORDER}: MC_2d_triangular.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D KX=3 -D KY=3 -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_triangular_kPi__O$(ORDER)_N$(NSITES)

MC2D.PIMPI.${NSITES}.${ORDER}: MC_2d_triangular.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D KX=3 -D KY=993 -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_triangular_kxPi_ky-Pi__O$(ORDER)_N$(NSITES)

MC2D.0.${NSITES}.${ORDER}: MC_2d_triangular.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D KX=0 -D KY=0 -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_triangular_k0__O$(ORDER)_N$(NSITES)

MC2D.0PI.${NSITES}.${ORDER}: MC_2d_triangular.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D KX=0 -D KY=3 -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_triangular_kx0_kyPi__O$(ORDER)_N$(NSITES)

MC2D.PI0.${NSITES}.${ORDER}: MC_2d_triangular.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D KX=3 -D KY=0 -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_triangular_kxPi_ky0__O$(ORDER)_N$(NSITES)

MC2D.23PIm13PI.${NSITES}.${ORDER}: MC_2d_triangular.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D KX=23 -D KY=9913 -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_triangular_kx23Pi_ky-13Pi__O$(ORDER)_N$(NSITES)

MC2D.23PIm23PI.${NSITES}.${ORDER}: MC_2d_triangular.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D KX=23 -D KY=9923 -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_triangular_kx23Pi_ky-23Pi__O$(ORDER)_N$(NSITES)

MC2D.23PIm23PI.AFSCREENED.${NSITES}.${ORDER}: MC_2d_triangular.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D KX=23 -D KY=9923 -D ANTIFERRO_SCREENING -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_triangular_kx23Pi_ky-23Pi__O$(ORDER)_N$(NSITES)

MC2D.43PIm23PI.${NSITES}.${ORDER}: MC_2d_triangular.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D KX=43 -D KY=9923 -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_triangular_kx43Pi_ky-23Pi__O$(ORDER)_N$(NSITES)

MC2D.${NSITES}.${ORDER}: MC_2d_triangular.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_triangular_kgen__O$(ORDER)_N$(NSITES)

MC2D.4CYLINDER.${NSITES}.${ORDER}: MC_2d_triangular.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D CYLINDER -D NUC=4 -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_triangular_4-cylinder__O$(ORDER)_N$(NSITES)

MC2D.6CYLINDER.${NSITES}.${ORDER}: MC_2d_triangular.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D CYLINDER -D NUC=6 -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_triangular_6-cylinder__O$(ORDER)_N$(NSITES)

MC2D.4CYLINDER.E0.${NSITES}.${ORDER}: MC_2d_triangular.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D CYLINDER -D NUC=4 -D GS -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_triangular_4-cylinder_0qp__O$(ORDER)_N$(NSITES)

MC2D.6CYLINDER.E0.${NSITES}.${ORDER}: MC_2d_triangular.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D CYLINDER -D NUC=6 -D GS -D NSITES=$(NSITES) -D PCUTORDER=$(ORDER) $< -o MC_2d_triangular_6-cylinder_0qp__O$(ORDER)_N$(NSITES)


clean:
	rm -f MC_2d_triangular_k*_O*N*

.PHONY: all general zero pi clean test generaltest
