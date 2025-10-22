#include "Dog.hpp"
#include <iostream>

using namespace std;

Dog::Dog(string name, double weight, string breed) : Animal(name, weight)
{
    this->breed = breed;   
}

void Dog::chaseCat()
{
    cout << "Here, kitty kitty!" << endl;
}

string Dog::makeNoise()
{
    return "Woof";
}