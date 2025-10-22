#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include <iostream>

using namespace std;

int main()
{
    Animal myAnimal("Sam", 100);

    cout << "Animal named " << myAnimal.getName() 
    << " weighing " << myAnimal.getWeight() << " makes " 
    << myAnimal.makeNoise() << " noise." << endl;

    Dog myDog("Tommy", 85.71, "Beagle");

    cout << "Dog named " << myDog.getName() 
    << " weighing " << myDog.getWeight() << " makes " 
    << myDog.makeNoise() << " noise." << endl;

    myDog.chaseCat();

    Cat myCat("Kitty", 46.88);
    
    cout << "Cat named " << myCat.getName() 
    << " weighs " << myCat.getWeight() << "." << endl;

    cout << myCat.makeNoise() << endl;
    cout << myCat.eat() << endl;
    myCat.chaseMouse();
}