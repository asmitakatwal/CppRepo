#include <iostream>
using namespace std;

class Time24
{
private:
int hours;
int minutes;
public:
Time24()
{
hours=0;
minutes=0;
}
Time24(int h,int m)
{
hours=h;
minutes=m;
}

void display()
{
cout<<hours<<minutes<<endl;
}

int getHours()
{
return hours;
}

int getMinutes()
{
return minutes;
}
};

class Time12
{
private:
int hours;
int minutes;
public:
Time12()
{
hours=0;
minutes=0;
}
Time12(Time24 t24)
{
hours=t24.getHours()%12;
if(hours==0)
{
hours=12;
}
minutes=t24.getMinutes();
}

void display()
{
cout<<hours<<" "<<minutes<<endl;
}
};

int main()
{
Time12 t12;
Time24 t24(12,34);
t12=t24;
t12.display();

return 0;
}

