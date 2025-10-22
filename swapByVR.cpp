#include <iostream>

using namespace std;

void swapByValue(int, int);
void swapByReference(int&, int&);

int main()
{
    int a = 1, b = 2;
    
    swapByValue(a, b);
    cout << a << " " << b << endl;

    swapByReference(a, b);
    cout << a << " " << b << endl;
    return 0;
}

void swapByValue(int a, int b)
{
    int t;
    t = a;
    a = b;
    b = t;

    cout << a << " " << b << endl;
}

void swapByReference(int& a, int& b)
{
    int t;
    t = a;
    a = b;
    b = t;

    cout << a << " " << b << endl;
}