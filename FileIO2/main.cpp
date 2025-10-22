#include <iostream>
#include <fstream>

using namespace std;

int main()
{
    int num;
    ifstream fin("input.txt");
    ofstream fout("output.txt");

    if(!fin)
    {
        cerr << "Error opening input file. Exiting..." << endl;
        return 1;
    }

    while(fin >> num)
    fout << 2 * num << endl;

    fin.close();
    fout.close();
}