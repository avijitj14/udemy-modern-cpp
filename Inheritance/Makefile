# Compiler and flags
CXX = g++
CXXFLAGS = -Wall -g

# Target executable
TARGET = app

# Object files
OBJS = main.o Derived.o

# Default target
$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) $(OBJS) -o $(TARGET)

# Rule to build main.o
main.o: main.cpp Base.hpp Derived.hpp
	$(CXX) $(CXXFLAGS) -c main.cpp

# Rule to build Derived.o
Derived.o: Derived.cpp Base.hpp Derived.hpp
	$(CXX) $(CXXFLAGS) -c Derived.cpp

# Clean up build files
.PHONY: clean
clean:
	rm -f $(OBJS) $(TARGET)