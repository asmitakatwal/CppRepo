//Reading objects from a file
#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

class Student
{
private:
char name[20],address[50];
int roll;
float marks;
public:
void getData()
{
cout<<"Enter mame,address,roll,marks"<<endl;
cin>>name>>address>>roll>>marks;
}
void putData()
{
cout<<name<<'\t'<<address<<'\t'<<roll<<'\t'<<marks<<endl;
}
};


int main()
{
char ch;
Student s;
fstream inout;
inout.open("object.txt",ios::in);

while(inout.read((char *)&s,sizeof(s)))
{
s.putData();
}
inout.close();

return 0;
}
