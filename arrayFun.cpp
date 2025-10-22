#include <iostream>
#include <string>

using namespace std;

int main()
{
    const int ARRAY_SIZE = 5;
    int arr[ARRAY_SIZE] = {7, 12, 2, 24, 9};
    string strArray[4] = {"Gaurav", "Nikita", "Aniket", "Prerna"};

    for(int i = 0; i < ARRAY_SIZE; i++)
        cout << arr[i] << endl;
    
    for(int ele: arr)
        cout << ele << endl;
    
    for(int i = 0;i < 4; i++)
        cout << strArray[i] << endl;
    
    for(auto name: strArray)
        cout << name << endl;
}