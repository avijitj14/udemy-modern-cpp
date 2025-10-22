#include <iostream>
#include <string>
using namespace std;

int getResult(int, int);
string getResult(string, string);
int getResult(int);

int main()
{
    cout << getResult(4, 3) << endl;
    cout << getResult("Avijit", "Jaiswal") << endl;
    cout << getResult(2) << endl;
    return 0;
}

int getResult(int a, int b)
{
    return a * b;
}

string getResult(string a, string b)
{
    return a + " " + b;
}

int getResult(int a)
{
    return a * a * a;
}