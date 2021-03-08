SHELL:=/bin/bash
SHARED_SOURCES = Lookup/Num_Print_Steps.hpp Lookup/Embedded_Functions.hpp Makefile

CXX = clang++
CXXFLAGS = -std=c++11 -Wall -Wextra -O3 -DNDEBUG

test1:
	g++ -std=c++11 -static -g -Wall -Wextra -O3 -DNDEBUG -D K=3 -D PCUTORDER=1 -o MC_1d_kPi__O1 Main.cpp
	./MC_1d_kPi__O1 -dseed 1 -prift 0.30 -pmu 0.01 -alpha 7 -target results/

test2:
	g++ -std=c++11 -static -g -Wall -Wextra -O3 -DNDEBUG -D K=3 -D PCUTORDER=2 -o MC_1d_kPi__O2 Main.cpp
	./MC_1d_kPi__O2 -dseed 1 -prift 0.30 -pmu 0.1 -alpha 2.5 -target results/

test3:
	g++ -std=c++11 -static -g -Wall -Wextra -O3 -DNDEBUG -D K=3 -D PCUTORDER=5 -o MC_1d_kPi__O5 Main.cpp
	./MC_1d_kPi__O5 -dseed 1 -prift 0.3 -pmu 0.1 -alpha 2.5 -target results/

test4:
	g++ -std=c++11 -static -g -Wall -Wextra -O3 -DNDEBUG -D K=0 -D PCUTORDER=9 -o MC_1d_k0__O9 Main.cpp
	./MC_1d_k0__O9 -dseed 1 -prift 0.3 -alpha 4 -target results/

run:
	g++ -std=c++11 -static -g -Wall -Wextra -O3 -DNDEBUG -D K=3 -D PCUTORDER=1 -o MC_1d_kPi__O1 Main.cpp
	./MC_1d_kPi__O1 -dseed 1 -prift 0.3 -alpha 8 -target results/ &
	./MC_1d_kPi__O1 -dseed 2 -prift 0.3 -alpha 8 -target results/ &
	./MC_1d_kPi__O1 -dseed 3 -prift 0.3 -alpha 8 -target results/ &
	./MC_1d_kPi__O1 -dseed 4 -prift 0.3 -alpha 8 -target results/ &
	./MC_1d_kPi__O1 -dseed 5 -prift 0.3 -alpha 8 -target results/ &
	./MC_1d_kPi__O1 -dseed 6 -prift 0.3 -alpha 8 -target results/ &
	./MC_1d_kPi__O1 -dseed 7 -prift 0.3 -alpha 8 -target results/ &
	./MC_1d_kPi__O1 -dseed 8 -prift 0.3 -alpha 8 -target results/ &
	./MC_1d_kPi__O1 -dseed 9 -prift 0.3 -alpha 8 -target results/ &
	./MC_1d_kPi__O1 -dseed 10 -prift 0.3 -alpha 8 -target results/ &

doc :
	doxygen MCEmbedding.dox

gs:
	module load boost; \
	module load gcc; \
	for ORDER in 2 3 4 5 6 7 8 9; do \
		make MC1D.E0.$$ORDER ORDER=$$ORDER; \
	done

pi:
	module load boost; \
	module load gcc; \
	for ORDER in 1 2 3 4 5 6 7 8 9; do \
		make MC1D.PI.$$ORDER ORDER=$$ORDER; \
	done

zero:
	module loadboost; \
	module load gcc; \
	for ORDER in 1 2 3 4 5 6 7 8 9; do \
		make MC1D.0.$$ORDER ORDER=$$ORDER; \
	done



all:
	make gs
	make zero
	make pi

MC1D.E0.${ORDER}: Main.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D GS -D PCUTORDER=$(ORDER) $< -o MC_1d_0qp__O$(ORDER)
 
MC1D.PI.${ORDER}: Main.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D K=3 -D -D PCUTORDER=$(ORDER) $< -o MC_1d_kPi__O$(ORDER)

MC1D.0.${ORDER}: Main.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D K=0 -D -D PCUTORDER=$(ORDER) $< -o MC_1d_k0__O$(ORDER)
 
MC1D.${ORDER}: Main.cpp $(SHARED_SOURCES)
	$(CXX) $(CXXFLAGS) -D PCUTORDER=$(ORDER) $< -o MC_1d_kgen__O$(ORDER)
 

clean:
	rm -f MC_1d_k*_O*
	Lookup/Num_Print_Steps_New.hpp

.PHONY: all general zero pi clean test generaltest
