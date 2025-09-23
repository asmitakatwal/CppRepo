//ambiguity in multiple
//ambiguity arises in multiple inheritance when more than one base class have
//function name which is not overhidden in in derived class

//function overriding
//two or more functions having same name but one defiened in base class and other defined in derived class
//when one function is called with the help of object of derived class by defualt derived class givespriority ti the functin within it

//construcotr in derived class
//composition


//constructor in composition
//Runtime polymorphism

//static member function
//dynamic memory allocation
//default arguments
//pass by reference
//Reference variable
//Template with multiple arguments
//overloading of function template

//Template class
//Template class with multiple parameters

//static Data member
//when the data member is declared as static only one copy of dat is maintained for all onjects od the class
//ambiguity problem in multiple
//#include <iostream>
//#include <fstream>
//#include <cstring>>
//using namespace std;
//
//class Employee
//{
//private:
//int id;
//char name[20];
//char address[20];
//public:
//void setInfo()
//{
//cout<<"Enter name and address"<<endl;
//cin>>name>>address;
//}
//
//void showInfo()
//{
//cout<<"Name: "<<name<<endl<<"Address: "<<address<<endl;
//}
//
//void compare()
//{
//if(strcmp("pokhara",address)==0)
//{
//showInfo();
//}
//
//}
//
//
//};
//
//int main()
//{
//Employee e;
//fstream file;
//file.open("Data.txt");
//e.setInfo();
//file.write((char *)&e,sizeof(e));
//file.close();

//file.open("Data.txt");
//file.read((char *)&e,sizeof(e));
//e.compare();
//file.close();
//
//
//return 0;
//}


//onject as function argument
#include <iostream>
using namespace std;
class Sample
{
private:
int nbr;
public:
void input()
{
cout<<"Enter number",
cin>>nbr;
}

void output()
{
cout<<"Sum is "<<nbr<<endl;
}
void add(Sample s1,Sample s2)
{
nbr=s1.nbr+s2.nbr;
}
};

int main()
{
Sample obj1,obj2,obj3;
obj1.input();
obj2.input();
obj3.add(obj1,obj2);
obj3.output();

return 0;
}









