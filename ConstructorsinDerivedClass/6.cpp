///constructor in base and derived class without defualt construtcor in

#include <iostream>
using namespace std;

class A
{
public:
A(int a)
{
cout<<"one-argument constructor in base class A"<<endl;
}

};

class B:public A
{
public:
B(int b): A(b)
{
cout<<"one-argument constructor in base class B";
}

};

int main()
{
B obj(3);
return 0;
}
