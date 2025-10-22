#include <iostream>
#include <string>

using namespace std;

class Base
{
    private:
        int c;
    protected:
        int a;
        string str;
};

class Derived:public Base
{
    private:
        int b;
    public:
        Derived(int a, int b, string str)
        {
            this->a = a;
            this->b = b;
            this->str = str;
        }
        void getData()
        {
            cout << a << " " << b << " " << str << endl;
        }
};

int main()
{
    Derived* d1 = new Derived(14, 6, "Rajesh Agarwal");
    Derived* d2 = new Derived(4, 17, "Nikita");
    d1->getData();
    d2->getData();
}