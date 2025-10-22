#include <iostream>

using namespace std;

void printNumber(int);
int addNumbers(int, int);
int square(int);

int main()
{
    cout << square(3) << endl;
    printNumber(addNumbers(5, 2));
}

int square(int base)
{
    return base * base;
}

void printNumber(int a)
{
    cout << a << endl;
}

int addNumbers(int a, int b)
{
    return a + b;
}

