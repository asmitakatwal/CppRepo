#include <iostream>
using namespace std;

class Complex
{
private:
float real;
float img;
public:
Complex()
{
real=0;
img=0;
}
Complex(float r,float i)
{
real=r;
img=i;
}

Complex add(Complex other)
{
Complex temp;
temp.real=real+other.real;
temp.img=img+other.img;
return temp;

}
void display()
{
cout<<"Sum is "<<real<<"+i"<<img<<endl;
}
};

int main()
{
Complex c1(1.2,3.4),c2(1.6,3.5),c3;
c3=c2.add(c1);
c3.display();
};
