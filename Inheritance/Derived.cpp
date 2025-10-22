#include "Derived.hpp"
#include <iostream>

using namespace std;

Derived::Derived(int a, int b, string str)
{
    this->a = a;
    this->b = b;
    this->str = str;
}

void Derived::getData()
{
    cout << a << " " << b << " " << str << endl;
}