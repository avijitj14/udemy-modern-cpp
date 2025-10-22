#include "house.hpp"
#include <iostream>
#include <string>

using namespace std;

House::House()
{}

House::House(int numStories, int numWindows, string colour)
{
    this->numStories = numStories;
    this->numWindows = numWindows;
    this->colour = colour;

    // setNumStories(numStories);
    // setNumWindows(numWindows);
    // setColour(colour);
}

void House::setNumStories(int numStories)
{
    this->numStories = numStories;
}

void House::setNumWindows(int numWindows)
{
    (*this).numWindows = numWindows;
}

void House::setColour(string colour)
{
    this->colour = colour;
}

int House::getNumStories() const 
{
    return this->numStories;
}

int House::getNumWindows() const
{
    return (*this).numWindows;
}

string House::getColour() const
{
    return this->colour;
}

void House::print() const
{
    cout << numStories << " "
         << numWindows << " "
         << colour << endl;
}