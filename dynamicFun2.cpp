#include <iostream>

using namespace std;

int main()
{
    int size;
    cin >> size;
    int* arr = new int[size];

    for(int i=0;i<size;i++)
        arr[i] = 2 * i;
    
    for(int i=0;i<size;i++)
        cout << arr[i] << endl;
    
    delete[] arr;
    arr = nullptr;
}