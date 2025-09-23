#include <iostream>
using namespace std;

class Staff
{
protected:
char name[20];
int code;
public:
void getStaff()
{
cout<<"Enter name and code:"<<endl;
cin>>name>>code;
}

void putStaff()
{
cout<<"Name:"<<name<<endl<<"Code:"<<code<<endl;
}
};

class Teacher:public Staff
{
protected:
char subject[20];
char publication[20];
public:
void getTeacher()
{
cout<<"Enter subject and publication:"<<endl;
cin>>subject>>publication;
}

void putTeacher()
{
cout<<"Subject:"<<subject<<endl<<"Publication:"<<publication<<endl;
}
};

class Officer:public Staff
{
protected:
char grade;
public:
void getOfficer()
{
cout<<"Enter grade:"<<endl;
cin>>grade;
}
void putOfficer()
{
cout<<"Grade:"<<grade<<endl;
}
};

class Typiest:public Staff
{
protected:
int speed;
public:
void getTypiest()
{
cout<<"Enter speed:"<<endl;
cin>>speed;
}
void putTypiest()
{
cout<<"Speed:"<<speed<<endl;
}
};

class Regular:public Typiest
{
private:
};

class Casual:public Typiest
{
private:
char regular[20];
int wages;

public:
void getCasual()
{
cout<<"Enter present/absent and wages"<<endl;
cin>>regular>>wages;
}
void putCasual()
{
cout<<"Regular:"<<regular<<endl<<"Wages:"<<wages<<endl;
}
};

int main()
{
Casual c;
Teacher t;
Officer o;
 cout<<"Enter details for Teacher:"<<endl;
 t.getStaff();
 t.getTeacher();

  cout<<"Enter details for Officer:"<<endl;
  o.getStaff();
  o.getOfficer();

   cout<<"Enter details for Typiest:"<<endl;
   c.getStaff();
   c.getTypiest();
   c.getCasual();



    cout<<"Details of Teacher:"<<endl;
 t.putStaff();
 t.putTeacher();

  cout<<"Details of Officer:"<<endl;
  o.putStaff();
  o.putOfficer();

   cout<<"Details of Typiest:"<<endl;
   c.putStaff();
   c.putTypiest();
   c.putCasual();

 return 0;
}












