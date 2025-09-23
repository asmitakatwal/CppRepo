#include <iostream>
using namespace std;
class Time
{
private:
int hours;
int minutes;
int seconds;
public:
Time(int h,int m,int s)
{
hours=h;
minutes=m;
seconds=s;
}
 void operator +=(Time &h)
 {
  hours+=h.hours;
     minutes+=h.minutes;
 seconds+=h.seconds;



   if(seconds>=60)
   {
   minutes+=seconds/60;
   seconds %=60;
   }

   if(minutes>=60)
   {
   hours+=minutes/60;
   minutes%=60;
   }
 }

 void display()
 {
 cout<<hours<<"hours"<<" " <<minutes<<"minutes"<<" " <<seconds<<"seconds" <<" " <<endl;
 }

};
int main()
{
Time T1(2,60,60),T2(1,60,60);
T1+=T2;
    T1.display();

return 0;
}
