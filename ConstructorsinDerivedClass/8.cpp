//construcor in multiple inherited class with default construcotr

#include <iostream>
using namespace std;

class A1
{
public:
A1()
{
cout<<"no-argument construcotr of class A1"<<endl;
}

};

class A2
{
public:
A2()
{
cout<<"no-argument construcotr of class A2"<<endl;
}

};

class B:public A2,public A1
{
public:
B()
{
cout<<"no argument of derived class B "<<endl;
}
};

int main()
{
B obj;

return 0;
}
