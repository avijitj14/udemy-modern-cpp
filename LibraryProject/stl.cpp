#include <vector>
#include <iostream>
#include <algorithm>
#include <stack>
#include <map>
#include <string>

using namespace std;

int main()
{
    vector<int> myIntVector;

    myIntVector.push_back(7);
    myIntVector.push_back(2);
    myIntVector.push_back(8);
    myIntVector.push_back(3);
    myIntVector.push_back(5);

    for(int i=0;i<myIntVector.size();i++)
        cout << myIntVector.at(i) << " ";
    cout << endl;

    auto iter = find(myIntVector.begin(), myIntVector.end(), 2);

    cout << *iter << endl;

    // auto iter2 = find(myIntVector.begin(), myIntVector.end(), 6);

    cout << *(myIntVector.begin()) << endl;

    sort(myIntVector.begin(), myIntVector.end());

    for(auto ele : myIntVector)
        cout << ele << " ";
    cout << endl;

    // stack<int> myStack;

    // myStack.push(6);
    // myStack.push(1);
    // myStack.push(4);

    // myStack.pop();

    // cout << myStack.size() << endl;
    // cout << myStack.top();

    map<int, string> myMap;

    myMap[3] = "Lisa";
    myMap[8] = "Akshat";
    myMap[4] = "Tony";

    for(auto pair : myMap)
        cout << pair.first << " " << pair.second << endl;
    
    cout << myMap.size() << endl;

    cout << myMap.find(4)->second << endl;
}