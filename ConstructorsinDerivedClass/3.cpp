//constructor only in Derived class

#include <iostream>
using namespace std;
class Base{
public:

};


class Derived{
public:
Derived()
{
cout<<"no argument constructor in Base class A is executed";
}
};

int main()
{
Derived d;

return 0;
}
