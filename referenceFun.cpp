#include <iostream>

using namespace std;

void threeTimesN(int, int&);

int main()
{
    int input = 4; 
    int output = 2;

    cout << input << " " << output << endl;
    threeTimesN(input, output);

    cout << input << " " << output << endl;
}

void threeTimesN(int input, int& output)
{
    output = 3 * input;
}