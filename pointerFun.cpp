#include <iostream>

using namespace std;

int main()
{
    double myDouble = 3.14;
    double* ptr = &myDouble;

    cout << *ptr << " " << ptr;
}