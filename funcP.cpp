#include <array>
#include <iostream>

using namespace std;

void productArray(array<int,6> myArray, int& result)
{
    for(int ele : myArray)
        result *= ele;
}

int main()
{
    array<int,6> myArray;
    int result = 1;
    
    for(int i=0;i<6;i++)
        cin >> myArray.at(i);

    productArray(myArray, result);

    cout << result << endl;
}