#ifndef DOG_HPP
#define DOG_HPP

#include "Animal.hpp"

class Dog : public Animal
{
    private:
        string breed;
    public:
        Dog(string, double, string);
        void chaseCat();
        string makeNoise();
};

#endif