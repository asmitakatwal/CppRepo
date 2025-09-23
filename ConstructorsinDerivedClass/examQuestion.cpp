#include <iostream>
using namespace std;

class One
{
protected:
int x;
int y;
public:
One(int a,int b)
{
x=a;
y=b;
cout<<"class One is inittialized to x="<<x<<"y="<<y<<endl;
}
};

class Two:public virtual One
{
protected:
int p;

public:
Two(int a,int b,int c):One(a,b)
{
p=c;
cout<<"class two is inittialized to p="<<p<<endl;
}

};

class Three:public virtual One
{
protected:
int z;
public:
Three(int a,int b,int d):One(a,b)
{
z=d;
cout<<"class three is inittialized to z="<<z<<endl;
}

};
class Four:public Two,public Three
{
private:
int q;
public:
Four(int a,int b,int c,int d,int e):One(a,b),Two(a,b,c),Three(a,b,d)
{
q=e;
cout<<"class four is inittialized to q="<<q<<endl;
}
};

int main()
{
Four obj(1,2,3,4,5);
return 0;
}
