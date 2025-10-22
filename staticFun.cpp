#include <iostream>

using namespace std;

void countManager();

int main()
{
    countManager();
    countManager();
    countManager();
    countManager();
    countManager();
}

void countManager()
{
    static int count = 0;
    int num = 0; 

    count++;
    num++;
    cout << "Count:" << count << " ";
    cout << "Num:" << num << endl;
}