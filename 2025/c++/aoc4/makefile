# Compiler and flags
CXX = g++
CXXFLAGS = -Wall -Wextra -std=c++17 -O2

# Find all cpp files in the folder
SRCS = $(wildcard *.cpp)
# For each cpp file, the executable has the same name without extension
EXES = $(SRCS:.cpp=)

# Default rule: build all executables
all: $(EXES)

# Rule to build each executable
%: %.cpp
	$(CXX) $(CXXFLAGS) $< -o $@

# Clean up all executables
clean:
	rm -f $(EXES)

.PHONY: all clean
