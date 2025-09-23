//Rectangular to polar using constructor
#include <iostream>
#include <math.h>
using namespace std;

class Rectangle
{
private:
int x;
int y;
public:
Rectangle()
{
x=0;
y=0;
}
Rectangle(int a,int b)
{
x=a;
y=b;
}
void Display()
{
cout<<"x cordinate:"<<x<<endl;
cout<<"y cordinate:"<<y<<endl;
}

int getX()
{
return x;
}

int getY()
{
return y;
}
};


class Polar
{
private:
float radius;
float angle;
public:
Polar()
{
radius=0;
angle=0;
}

Polar(Rectangle r)
{
radius=sqrt(r.getX()*r.getX()+r.getY()*r.getY());
angle=atan(r.getY()/r.getX());
}

void Display()
{
cout<<"Radius:"<<radius<<endl;
cout<<"Angle:"<<angle<<endl;
}

};

int main()
{
Rectangle r(1,-1);
Polar p;
p=r;
r.Display();
p.Display();


return 0;
}




