#ifndef ANIMAL_HPP
#define ANIMAL_HPP

#include <string>
using namespace std;

class Animal
{
    private:
        string name;
        double weight;
    public:
        Animal(string, double);
        string getName();
        double getWeight();
        void setName(string);
        void setWeight(double);
        string makeNoise();
};

#endif