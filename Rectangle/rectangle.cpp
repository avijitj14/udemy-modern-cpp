#include "rectangle.hpp"

Rectangle::Rectangle(float length, float width)
{
    this->length = length;
    this->width = width;
}

float Rectangle::perimeter()
{
    return 2 * (length + width);
}