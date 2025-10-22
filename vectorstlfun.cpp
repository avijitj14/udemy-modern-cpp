#include <iostream>
#include <vector>

using namespace std;

int main()
{
    vector<string> vec;

    vec.push_back("Nikita Agarwal");
    vec.push_back("Tommy");
    vec.push_back("Toyota Corolla");
    vec.push_back("Avijit");
    vec.push_back("Gaurav");

    vec.insert(vec.begin() + 2, "John Baugh");
    vec.pop_back();

    for(string name:vec)
        cout << name << endl;
}