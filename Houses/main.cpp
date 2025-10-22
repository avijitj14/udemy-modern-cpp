#include "house.hpp"

int main()
{
    House obj, h2;

    obj.setNumStories(3);
    obj.setNumWindows(8);
    obj.setColour("Green");

    h2.setNumStories(2);
    h2.setNumWindows(5);
    h2.setColour("red");

    obj.print();
    h2.print();

    House h3(3, 7, "Blue");
    h3.print();

    return 0;
}