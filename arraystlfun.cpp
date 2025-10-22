#include <iostream>
#include <array>

using namespace std;

int main()
{
    array<int, 10> twiceArray;

    for(int i = 0; i < twiceArray.size(); i++)
        twiceArray[i] = 2 * i;
    
    for(int ele: twiceArray)
        cout << ele << endl;
}