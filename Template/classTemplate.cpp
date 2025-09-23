#include <iostream>
using namespace std;

template <class T>
class rectangle
{
T length,breadth;
public:
rectangle()
{
length=0;
breadth=0;
}

rectangle(T x,T y)
{
length=x;
breadth=y;
}
T area()
{
return length*breadth;
}

};

int main()
{
rectangle <int> ri(4,5);
rectangle <float> rf(1.1,2.2);

cout<<"Area with integers dimensions "<<ri.area()<<endl;
cout<<"Area with float dimensions "<<rf.area()<<endl;


return 0;
}
