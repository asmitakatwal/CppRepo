#include <iostream>
using namespace std;

class complex{

private:
float real;
float img;
public:
complex()
{
real=0.0;
img=0.0;
}
complex(float r,float i)
{
real=r;
img=i;
}
void showData()
{
cout<<"The sum is "<<endl;
cout<<real<<"+i"<<img;
}

complex operator +(complex c)
{
complex temp;
temp.real=real+c.real;
temp.img=img+c.img;
return temp;
}
};

int main()
{
complex c1(1,2),c2(1.1,2.2),c3;
c3=c1+c2;  //c3=c1.operator+(c2)
c3.showData();

return 0;
}
