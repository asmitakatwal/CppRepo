//formatted input/output

#include <iostream>
#include <fstream>
using namespace std;

int main()
{
char name[20],address[20];
int roll;
long int tel;
ofstream out;
out.open("student.txt",ios::out);
cout<<"Enter number of records to be stored"<<endl;
int n;
cin>>n;
for(int i=1; i<=n; i++)
{
cout<<"Enter name:";
cin>>name;
cout<<"Enter Address:";
cin>>address;
cout<<"Enter Roll:";
cin>>roll;
cout<<"Enter tel:";
cin>>tel ;
out<<name<<'\t'< <roll<<'\t'<<address<<'\t'<<tel<<endl;

}
cout<<"Filw written"<<endl;
out.close();

return 0;
}
