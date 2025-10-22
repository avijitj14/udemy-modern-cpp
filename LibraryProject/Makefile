# Compiler and flags
CXX = g++
CXXFLAGS = -Wall -g

# Target executable
TARGET = app

# Object files
OBJS = main.o Book.o User.o Student.o

# Default target
$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) $(OBJS) -o $(TARGET)

# Rule to build main.o
main.o: main.cpp Book.hpp User.hpp Student.hpp
	$(CXX) $(CXXFLAGS) -c main.cpp

# Rule to build Book.o
Book.o: Book.cpp Book.hpp
	$(CXX) $(CXXFLAGS) -c Book.cpp

User.o: User.cpp User.hpp
	$(CXX) $(CXXFLAGS) -c User.cpp

Student.o: Student.hpp Student.cpp User.hpp
	$(CXX) $(CXXFLAGS) -c Student.cpp

# Clean up build files
.PHONY: clean
clean:
	rm -f $(OBJS) $(TARGET)