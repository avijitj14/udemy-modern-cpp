#include "Dog.hpp"
#include <stdexcept>

Dog::Dog(string breed)
{
    if(breed != "Poodle")
        this->breed = breed;
    else
        throw runtime_error("Wrong breed");
}

string Dog::getBreed()
{
    return breed;
}