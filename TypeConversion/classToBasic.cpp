//basic to class type conversion
//
//#include <iostream>
//using namespace std;
// class Height
// {
// private:
// int feet;
// int inches;
// public:
// Height()
// {
// feet=0;
// inches=0;
// }
// Height(int h)
// {
// feet=h/12;
// inches=h%12;
// }
//
// void display()
// {
// cout<<feet<<"feet"<<inches<<"inches"<<endl;
// }
// };
// int main()
// {
// Height h;
// int value=50;
// h=value;
// h.display();
//
// return 0;
// }

//class to basic type conversion
#include <iostream>
using namespace std;

class Height
{
private:
int feet;
int inches;

public:
Height(int f,int i)
{
feet=f;
inches=i;
}
operator int()
{
int value;
value=feet*12+inches;
return value;
}
};

int main()
{
Height h(4,2);
int value;
value=h;
cout<<"Height in number"<<value<<endl;

};















