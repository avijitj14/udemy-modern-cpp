#include "Dog.hpp"

Dog::Dog(string name, string breed)
{
    this->name = name;
    this->breed = breed;
}

string Dog::getName()
{
    return name;
}

string Dog::getBreed()
{
    return breed;
}