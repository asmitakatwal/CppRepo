//example to illustrate pointer to derived class object

#include <iostream>
using namespace std;

class Base
{
public:
void show()
{
cout<<"from Base class"<<endl;
}
};

class DerivedOne:public Base
{
public:
void show()
{
cout<<"from Derived class-1";
}
};

class DerivedTwo:public Base
{
public:
void show()
{
cout<<"from Derived class-2";
}
};

int main()
{
Base *ptr;
DerivedOne d1;
DerivedTwo d2;
ptr=&d1;
ptr->show();
ptr=&d2;
ptr->show();


return 0;
}










