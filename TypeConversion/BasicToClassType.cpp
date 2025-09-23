#include <iostream>
using namespace std;

class Time
{
private:
int hrs;
int mins;
int secs;
public:
Time()
{
hrs=0;
mins=0;
secs=0;
}

Time(int totalSeconds)
{
hrs=totalSeconds/3600;
totalSeconds=totalSeconds%3600;
mins=totalSeconds/60;
secs=totalSeconds%60;
}

void display()
{
cout<<"Hours="<<hrs;
cout<<"Minutes="<<mins;
cout<<"Seconds="<<secs;
}
};

int main()
{
Time T;
int duration=4270;
T=duration;
T.display();

return 0;

}
