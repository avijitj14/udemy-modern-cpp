# Compiler and flags
CXX = g++
CXXFLAGS = -Wall -g

# Target executable
TARGET = app

# Object files
OBJS = main.o house.o

# Default target
$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) $(OBJS) -o $(TARGET)

# Rule to build main.o
main.o: main.cpp house.hpp
	$(CXX) $(CXXFLAGS) -c main.cpp

# Rule to build house.o
house.o: house.cpp house.hpp
	$(CXX) $(CXXFLAGS) -c house.cpp

# Clean up build files
.PHONY: clean
clean:
	rm -f $(OBJS) $(TARGET)