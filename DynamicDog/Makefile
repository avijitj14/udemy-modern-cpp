# Compiler and flags
CXX = g++
CXXFLAGS = -Wall -g

# Target executable
TARGET = app

# Object files
OBJS = main.o Dog.o

# Default target
$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) $(OBJS) -o $(TARGET)

# Rule to build main.o
main.o: main.cpp Dog.hpp
	$(CXX) $(CXXFLAGS) -c main.cpp

# Rule to build Dog.o
Dog.o: Dog.cpp Dog.hpp
	$(CXX) $(CXXFLAGS) -c Dog.cpp

# Clean up build files
.PHONY: clean
clean:
	rm -f $(OBJS) $(TARGET)