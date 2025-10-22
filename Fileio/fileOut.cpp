#include <iostream>
#include <iomanip>
#include <fstream>

using namespace std;

int main()
{
    float num = 4.724;
    ofstream fout("output.txt");

    for(int i=1;i<=10;i++)
        fout << setw(8) << setprecision(5) << i * num << endl;
    
    fout.close();
}