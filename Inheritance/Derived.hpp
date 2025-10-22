#ifndef DERIVED_HPP
#define DERIVED_HPP

#include "Base.hpp"

class Derived:public Base
{
    private:
        int b;
    public:
        Derived(int, int, string);
        void getData();    
};

#endif