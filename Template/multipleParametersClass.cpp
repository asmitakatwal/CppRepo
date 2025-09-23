#include <iostream>

using namespace std;


template <class T1,class T2>
class Distance
{
T1 feet;
T2 inch;

public:
Distance()
{
feet=0;
inch=0;
}

Distance(T1 x,T2 y)
{
feet=x;
inch=y;
}
void showData()
{
cout<<"The distance is "<<feet<<"feet and "<<inch<<"inch"<<endl;
}
};

int main()
{
Distance <int,float> d1(2,2.2);
Distance <int,int> d2(2,3);

d1.showData();
d2.showData();
return 0;
}
