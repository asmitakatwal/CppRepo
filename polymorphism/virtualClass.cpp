#include <iostream>
using namespace std;

class Base
{
public:
virtual void display()
{
cout<<"Base class is invoked"<<endl;
}
};

class DerivedOne:public Base
{
public:
void display()
{
cout<<"Derived-1 class is invoked"<<endl;
}
};

class DerivedTwo:public Base
{
public:
void display()
{
cout<<"Derived-2 class is invoked"<<endl;
}
};

int main()
{
Base *ptr;
DerivedOne d1;
DerivedTwo d2;
ptr=&d1;
ptr->display();
ptr=&d2;
ptr->display();
return 0;
}
