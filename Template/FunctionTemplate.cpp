#include <iostream>
using namespace std;

template <class T>
T addition (T x,T y)
{
T sum;
sum=x+y;
return sum;
}
int main()
{
int a=1,b=2,sum1;
float c=1.1,d=2.2,sum2;
sum1=addition(a,b);
sum2=addition(c,d);
cout<<"Sum of Integers is"<<sum1<<endl;
cout<<"Sum of Float is "<<sum2;

return 0;
}
