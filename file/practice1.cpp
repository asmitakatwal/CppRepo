#include <iostream>
#include <fstream>
using namespace std;

class Student
{
private:
int roll;
char name[20];
float percentage;
public:
    void setInfo() {
        cout << "Enter roll, name, and percentage: ";
        cin >> roll >> name >> percentage;
    }
        void showInfo() {
        cout << "Roll: " << roll << endl;
        cout << "Name: " << name << endl;
        cout << "Percentage: " << percentage << endl;
    }
    void compare()
    {
    if(percentage>=60)
    {
    showInfo();
    }
    }

};
int main()
{
Student s;
fstream file;
file.open("Datas.txt");
s.setInfo();
file.write((char *)&s,sizeof(s));
file.close();

file.open("Datas.txt");
file.read((char *)&s,sizeof(s));
s.compare();
file.close();
return 0;
}
