#include <iostream>
#include<vector>
#include<algorithm>

using namespace std;

int main()
{
    vector<int> vec;
    
    vec.push_back(3);
    vec.push_back(-2);
    vec.push_back(12);
    vec.push_back(7);
    vec.push_back(-5);
    vec.push_back(10);
    vec.push_back(-3);

    for(int ele : vec)
        cout << ele << " ";
    cout << endl;

    sort(vec.begin(), vec.end());

    for(int ele : vec)
        cout << ele << " ";
}