#include <iostream>
using namespace std;
class Base
{
public:
void display()
{
cout<<"This is base class method"<<endl;
}

};
class Derived:public Base
{
public:
void display()
{
cout<<"This is derived class method"<<endl;
}

};

int main()
{
Derived d;

d.Base::display();
d.display();
return 0;
}
