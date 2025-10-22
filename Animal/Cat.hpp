#include "Animal.hpp"

class Cat : public Animal
{
    public:
        Cat(string, double);
        string makeNoise();
        string eat();
        void chaseMouse();
};