#include <iostream>
using namespace std;

class Base
{
public:
virtual ~Base()
{
cout<<"Destroing base class object..."<<endl;
}
};

class Derv:public Base
{
public:
~Derv()
{
cout<<"Destroing derived class object.."<<endl;
}
};
int main()
{
Base *bptr=new Derv;
delete bptr;

return 0;
}
