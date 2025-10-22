#include <iostream>
#include <queue>
#include <string>

using namespace std;

int main()
{
    queue<string> names;

    names.push("John");
    names.push("Sally");
    names.push("Bob");
    names.push("Sam");
    names.push("Ali");
    names.push("Karen");

    cout << names.front() << endl;
    cout << boolalpha;
    cout<< names.empty() << endl;

    names.pop();
    names.pop();
    
    cout << names.front() << endl;
    cout << names.empty() << endl;

    names.pop();
    names.pop();
    names.pop();
    names.pop();

    cout << names.empty() << endl;

}