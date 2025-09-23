#include <iostream>
using namespace std;

class MultipicationTable
{
int num;
public:
void getNumber()
{
cout<<"Enter number"<<endl;
cin>>num;
}
void displayTable()
{
for(int i=1; i<=10; i++)
{
cout<<num<<" x "<< i <<" = "<<num*i<<endl;
}
}
};

int main()
{
MultipicationTable m;
m.getNumber();
m.displayTable();

return 0;
}
