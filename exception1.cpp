#include <iostream>
#include <vector>

using namespace std;

int main()
{
    vector<int> myVec(5);
    
    try
    {
        myVec.resize(myVec.max_size() + 1);
    }
    catch(length_error& ex)
    {
        cout << ex.what() << endl;
    }
    
    cout << "Big vector" << endl;
            return 0;
}