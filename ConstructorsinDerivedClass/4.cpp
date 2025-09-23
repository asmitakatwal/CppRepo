//constructor in both derived and base class

#include <iostream>>
using namespace std;

class A
{
public:
A()
{
cout<<"No argument constructor in base class"<<endl;
}

};


class B:public A
{
public:
B()
{
cout<<"No argument constructor in Derived class"<<endl;
}

};

int main()
{
B obj;
return 0;
}
