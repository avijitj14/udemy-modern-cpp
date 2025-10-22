# Compiler and flags
CXX = g++
CXXFLAGS = -Wall -g

# Target executable
TARGET = app

# Object files
OBJS = main.o rectangle.o

# Default target
$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) $(OBJS) -o $(TARGET)

# Rule to build main.o
main.o: main.cpp rectangle.hpp
	$(CXX) $(CXXFLAGS) -c main.cpp

# Rule to build rectangle.o
rectangle.o: rectangle.cpp rectangle.hpp
	$(CXX) $(CXXFLAGS) -c rectangle.cpp

# Clean up build files
.PHONY: clean
clean:
	rm -f $(OBJS) $(TARGET)