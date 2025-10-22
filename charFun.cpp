#include <iostream>
#include <string>

using namespace std;

int main()
{
    char mySingleChar = 'a';
    string myName = "Avijit Jaiswal";
    string myString;

    getline(cin, myString);
    cout << mySingleChar << endl; 
    cout << myName << endl;
    cout << myString << endl;
    return 0;
}