#include <iostream>
using namespace std;

template <class T1,class T2,class T3>

void calculateSize(T1 a,T2 b,T3 c)
{
cout<<"size of integer "<<sizeof(a)<<endl;
cout<<"size of float "<<sizeof(b)<<endl;
cout<<"size of character "<<sizeof(c)<<endl;
}
int main()
{
calculateSize(1,3.4,'de');

return 0;
}
