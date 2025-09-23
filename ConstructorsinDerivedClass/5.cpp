//multiple constructor in Base and single construcotr in derived class

#include <iostream>
using namespace std;

class A
{
public:
A()
{
cout<<"no-argument construcotr in base class"<<endl;
}
A(int a)
{
cout<<"one-argument construcotr in base class"<<endl;
}
};

class B:public A
{
public:
B(int B)
{
cout<<"one-argument construcotr in derived class"<<endl;
}
};

int main()
{
B obj(2);
return 0;
}
