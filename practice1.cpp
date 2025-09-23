//#include <iostream>
//using namespace std;
//class Person
//{
//protected:
//char name[20];
//char address[20];
//public:
//void inputPerson()
//{
//cout<<"Enter name and address"<<endl;
//cin>>name>>address;
//}
//void outputPerson()
//{
//cout<<"Name: "<<name<<endl<<"Address: "<<address<<endl;
//}
//};
//class Student:public Person
//{
//private:
//int roll;
//int age;
//public:
//void inputStudent()
//{
//cout<<"Enter age and roll"<<endl;
//cin>>age>>roll;
//}
//
//void outputStudent()
//{
//cout<<"Age: "<<age<<endl<<"Roll: "<<roll<<endl;
//}
//
//};
//
//int main()
//{
//Student s;
//s.inputPerson();
//s.inputStudent();
////s.outputPerson();
////s.outputStudent();
////return 0;
////}
//
//#include <iostream>
//using namespace std;
//class Animal
//{
//public:
//void eat()
//{
//cout<<"Animal Eats"<<endl;
//}
//};
//
//
//class Human:public Animal
//{
//public:
//void speak()
//{
//cout<<"Human speaks"<<endl;
//}
//};
//
//class Baby:public Human
//{
//public:
//void cry()
//{
//cout<<"Baby cries"<<endl;
//}
//};
//
//
//int main()
//{
//Baby b;
//b.eat();
//b.speak();
//b.cry();
//
//return 0;
//}

//#include <iostream>
//using namespace std;
//class Student
//{
//protected:
//int roll;
//public:
//void input()
//{
//cout<<"Enter roll"<<endl;
//cin>>roll;
//}
//void display()
//{
//cout<<"Roll: "<<roll<<endl;
//}
//};
//
//class Examination:public Student
//{
//protected:
//int sub1;
//int sub2;
//public:
//void inputMarks()
//{
//cout<<"Enter marks of 2 subjects"<<endl;
//cin>>sub1>>sub2;
//}
//
//void displayMarks()
//{
//cout<<"Subj1"<<sub1<<endl<<"Subj2:"<<sub2<<endl;
//}
//};
//
//class Result:public Examination
//{
//private:
//int total;
//public:
//void Total()
//{
//total=sub1+sub2;
//cout<<"Total is "<<total<<endl;
//}
//};
//
//int main()
//{
//Result r;
//r.input();
//r.inputMarks();
//r.display();
//r.displayMarks();
//r.Total();
//return 0;
//}

//
//#include <iostream>
//using namespace std;
// class Alpha
// {
// protected:
// int a;
// public:
// Alpha(int i)
// {
// a=i;
//cout<<"Alpha is initailized"<<endl;
// }
// void displayAlpha()
// {
// cout<<"Alpha = "<<a<<endl;
//
// }
//
// };
//
// class Beta:public Alpha
// {
// private:
// int b;
// public:
// Beta(int i,int j):Alpha(i)
// {
// b=j;
//cout<<"Beta is initialized"<<endl;
// }
// void displayBeta()
// {
// cout<<"Beta= "<<b<<endl;
// }
// };
//
//int main()
//{
//Beta b(10,20);
//b.displayAlpha();
//b.displayBeta();
//
//return 0;
//}


//#include <iostream>
//using namespace std;
//class Alpha
//{
//private:
//int a;
//public:
//Alpha(int i)
//{
//a=i;
//}
//void displayAlpha()
//{
//cout<<"a="<<a<<endl;
//}
//};
//
//class Beta:virtual public Alpha
//{
//private:
//int b;
//public:
//
//Beta(int i,int j):Alpha(i)
//{
//b=j;
//}
//void displayBeta()
//{
//cout<<"b="<<b<<endl;
//}
//};
//
//class Gamma:public Beta
//{
//private:
//int m,n;
//public:
//Gamma(int i,int j,int k,int l):Alpha(i),Beta(i,j)
//{
//m=k;
//n=l;
//}
//void displayGamma()
//{
//cout<<"m= "<<m<<endl<<"n="<<n<<endl;
//}
//};
//
//int main()
//{
//Gamma g(1,2,3,4);
//g.displayAlpha();
//g.displayBeta();
//g.displayGamma();
//return 0;
//}

//#include <iostream>
//using namespace std;
//class One
//{
//private:
//int a;
//public:
//One(int i)
//{
//a=i;
//cout<<"a is "<<a<<endl;
//}
//
//};
//class Two
//{
//private:
//int b;
//One o;
//public:
//Two(int i,int j):o(i)
//{
//b=j;
//cout<<"b is "<<b<<endl;
//}
//};
//
//int main()
//{
//Two t(1,20);
//
//return 0;
//}


//COmpile time polymorphism

//virtual destructor
//class to basic type
//#include <iostream>
//using namespace std;
//class Time
//{
//private:
//int hrs;
//int mins;
//int sec;
//
//public:
//Time()
//{
//int hrs=0;
//int mins=0;
//int sec=0;
//}
//
//Time(int x,int y,int z)
//{
//int hrs=x;
//cout<<x<<endl;
//
//int mins=y;
//cout<<y<<endl;
//int sec=z;
//cout<<z<<endl;
//}
//operator int()
//{
//int duration;
//duration=hrs*60*60+mins*60+sec;
//return duration;
//}
//};
//
//int main()
//{
//Time T1(1,11,10);
//int duration;
//duration=T1;
//
//cout<<"Time in seconds is "<<duration<<endl;
//
//
//return 0;
//
//}


//Dollar to Rupees



























