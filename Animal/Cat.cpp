#include "Cat.hpp"
#include <iostream>

using namespace std;

Cat::Cat(string name, double weight) : Animal(name, weight)
{}

string Cat::makeNoise()
{
    return "Meow!";
}

string Cat::eat()
{
    return "Cat is fed.";
}

void Cat::chaseMouse()
{
    cout << "Cat is chasing mouse." << endl;
}