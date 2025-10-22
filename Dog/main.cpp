#include "Dog.hpp"
#include <iostream>
#include <stdexcept>

using namespace std;

int main()
{
    try
    {
        Dog d1("Labrador");
        Dog d2("Poodle");
        Dog d3("Dalmatian");

        cout << d1.getBreed() << endl;
        cout << d2.getBreed() << endl;
        cout << d3.getBreed() << endl;
    }
    catch (runtime_error& err)
    {
        cout << err.what() << endl;
    }
}