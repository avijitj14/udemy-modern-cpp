#ifndef DOG_HPP
#define DOG_HPP

#include <string>

using namespace std;

class Dog
{
    private:
        string name;
        string breed;
    public:
        Dog(string, string);
        string getName();
        string getBreed();
};

#endif