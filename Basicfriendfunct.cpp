#include <iostream>
using namespace std;

class Student
{
private:
int roll;
char name[20];
float marks;
char address[20];
friend int main();
};
int main()
{
Student s;
cout<<"Enter details"<<endl;
cin>>s.name>>s.roll>>s.marks>>s.address;
cout<<"Entered details are"<<endl;
cout<<s.name<<s.roll<<s.marks<<s.address;
return 0;
}
