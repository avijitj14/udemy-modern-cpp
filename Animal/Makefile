# Compiler and flags
CXX = g++
CXXFLAGS = -Wall -g

# Target executable
TARGET = app

# Object files
OBJS = main.o Cat.o Dog.o Animal.o

# Default target
$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) $(OBJS) -o $(TARGET)

# Rule to build main.o
main.o: main.cpp Animal.hpp Dog.hpp
	$(CXX) $(CXXFLAGS) -c main.cpp

Cat.o: Cat.cpp Animal.hpp Cat.hpp
	$(CXX) $(CXXFLAGS) -c Cat.cpp

# Rule to build Dog.o
Dog.o: Dog.cpp Animal.hpp Dog.hpp
	$(CXX) $(CXXFLAGS) -c Dog.cpp

Animal.o: Animal.cpp Animal.hpp
	$(CXX) $(CXXFLAGS) -c Animal.cpp

# Clean up build files
.PHONY: clean
clean:
	rm -f $(OBJS) $(TARGET)