#include "Dog.hpp"
#include <iostream>

int main()
{
    Dog* myDog = new Dog("Tommy", "German Sheperd");
    Dog* yourDog = new Dog("Sally", "Labrador");

    cout << myDog->getName() << " " << myDog->getBreed() << endl;
    cout << yourDog->getName() << " " << yourDog->getBreed() << endl;

    // cout << (*myDog).getName() << " " << (*myDog).getBreed() << endl;
    // cout << (*yourDog).getName() << " " << (*yourDog).getBreed() << endl;
    
    delete myDog;
    delete yourDog;

    myDog = nullptr;
    yourDog = nullptr;
}