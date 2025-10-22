#include <iostream>
#include <string>

using namespace std;

int main()
{
    int myNum;
    string name;

    cin >> myNum;
    cin.get();
    getline(cin, name);

    cout << myNum << endl;
    cout << name << endl;
    return 0;
}