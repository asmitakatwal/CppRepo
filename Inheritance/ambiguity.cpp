#include <iostream>
using namespace std;

class Baseone
{
protected:
int x;
public:
void input()
{
cout<<"Enter x:"<<endl;
cin>>x;
}
void display()
{
cout<<"x:"<<x<<endl;
}
};


class Basetwo
{
protected:
int y;
public:
void input()
{
cout<<"Enter y:"<<endl;
cin>>y;
}
void display()
{
cout<<"y:"<<y<<endl;
}
};

class Derived:public Baseone,public Basetwo
{
private:
int result;
public:
void calculate()
{
result=x+y;
}
void Result()
{
cout<<"Sum is"<<result<<endl;
}
};
int main()
{
Derived obj;
obj.Baseone::input();
obj.Basetwo::input();
obj.Baseone::display();
obj.Basetwo::display();
obj.calculate();
obj.Result();


return 0;
}

