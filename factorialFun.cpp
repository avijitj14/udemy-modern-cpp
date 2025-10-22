#include <iostream>

using namespace std;

int factorial(int);

int main()
{
    cout << factorial(6);
}

int factorial(int num)
{
    if(num > 1)
        return num * factorial(num-1);
    return 1;
}