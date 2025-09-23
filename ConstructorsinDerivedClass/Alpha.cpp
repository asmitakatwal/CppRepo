//Derived constructor

#include <iostream>
using namespace std;

class Alpha
{
private:
int a;
public:
Alpha(int z)
{
a=z;
cout<<"Alpha is initiaized to a="<<a<<endl;
}
};


class Beta:public Alpha
{
private:
int b;
public:
Beta(int x,int y):Alpha(y)
{
b=x;
cout<<"Beta is initiaized to b="<<x<<endl;
}
};

int main()
{
Beta obj(7,4);


return 0;
}
