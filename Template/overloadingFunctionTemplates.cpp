#include <iostream>
using namespace std;

template <class T>
T Max(T x,T y)
{
if(x>y)
return x;
else
return y;
}

template <class T>
T Max(T x,T y,T z)
{
if(x>y && x>z)
return x;
else if(y>z)
return y;
else
return z;
}

int main()
{
int a,b,c;
cout<<"Enter 3 numbers"<<endl;
cin>>a>>b>>c;
cout<<"Greatest among a and b is "<<Max(a,b)<<endl;
cout<<"Greates among a,b and c is "<<Max(a,b,c)<<endl;

return 0;
}
