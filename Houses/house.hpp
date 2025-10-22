#ifndef HOUSE_HPP
#define HOUSE_HPP

#include <string>
using namespace std;

class House
{
    private:
        int numStories;
        int numWindows;
        string colour;
    public:
        House();
        House(int, int, string);
        void setNumStories(int numStories);

        void setNumWindows(int numWindows);

        void setColour(string colour);

        int getNumStories() const;

        int getNumWindows() const;

        string getColour() const;

        void print() const;
};

#endif