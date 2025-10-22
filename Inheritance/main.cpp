#include "Derived.hpp"

int main()
{
    Derived* d1 = new Derived(14, 6, "Rajesh Agarwal");
    Derived *d2 = new Derived(4, 17, "Nikita");

    d1->getData();
    d2->getData();
}