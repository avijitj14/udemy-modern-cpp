#include <iostream>
#include <string>

using namespace std;

class House
{
    private:
        int numStories;
        int numWindows;
        string colour;
    public:
        void setNumStories(int numStories)
        {
            this->numStories = numStories;
        }

        void setNumWindows(int numWindows)
        {
            (*this).numWindows = numWindows;
        }

        void setColour(string colour)
        {
            this->colour = colour;
        }

        int getNumStories() const 
        {
            return this->numStories;
        }

        int getNumWindows() const
        {
            return (*this).numWindows;
        }

        string getColour() const
        {
            return this->colour;
        }

        // void setNumStories(int numStories)
        // {
        //     this->numStories = 3;
        //     (*this).numStories = 5;
        // }
};

void printHouseData(House&);

int main()
{
    House obj, h2;

    obj.setNumStories(3);
    obj.setNumWindows(8);
    obj.setColour("Green");

    h2.setNumStories(2);
    h2.setNumWindows(5);
    h2.setColour("red");

    printHouseData(obj);
    printHouseData(h2);

    return 0;
}

void printHouseData(House& obj)
{
    // cout << obj.getNumStories() << endl;
    // cout << obj.getNumWindows() << endl;
    // cout << obj.getColour() << endl;

    cout << obj.getNumStories() << " "
         << obj.getNumWindows() << " "
         << obj.getColour() << endl;
}