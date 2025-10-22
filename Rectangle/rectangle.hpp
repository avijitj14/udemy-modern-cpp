#ifndef RECTANGLE_HPP
#define RECTANGLE_HPP

class Rectangle
{
    private:
        float length;
        float width;
    public:
        Rectangle(float, float);
        float perimeter();
};

#endif