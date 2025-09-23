#include <iostream>
using namespace std;

class pattern
{
public:
void display()
{
for(int i=1; i<=5; i++)
{
for(int j=0; j<i; j++)
{
cout<<i;
}
cout<<endl;
}
}


};
int main()
{
pattern p;
p.display();

return 0;
}
