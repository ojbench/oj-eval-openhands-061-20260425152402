CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -O2

all: code

code: main.cpp complex.hpp
	$(CXX) $(CXXFLAGS) main.cpp -o code

test: test.cpp complex.hpp
	$(CXX) $(CXXFLAGS) test.cpp -o test
	./test

clean:
	rm -f code test

.PHONY: all test clean
