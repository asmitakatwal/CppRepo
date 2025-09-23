//writing objects to a file
#include <iostream>
#include <fstream>
using namespace std;
class Student
{
private:
int roll;
float marks;
char name[20];
char address[40];
public:
void getData()
{
cout<<"Enter mame,address,roll,marks"<<endl;
cin>>name>>address>>roll>>marks;
}
void putData()
{
cout<<name<<"\t"<<address<<"\t"<<roll<<"\t"<<marks<<endl;
}

};
int main()
{
Student s;
fstream inout;
inout.open("object.txt",ios::out);
int n;
cout<<"Enter number of records"<<endl;
cin>>n;
for(int i=0; i<n; i++)
{
s.getData();
inout.write((char *)&s,sizeof(s));
}

cout<<"File written successfully"<<endl;
inout.close();

return 0;
}
