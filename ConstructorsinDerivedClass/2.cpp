//constructor only in Base class

#include <iostream>
using namespace std;
class A
{
public:
A()
{
cout<<"No argument constructor of class B is executed"<<endl;
}
};

class B:public A
{
public:
};

int main()
{
B obj;
return 0;
}
