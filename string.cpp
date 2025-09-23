#include <iostream>
#include <cstring>
using namespace std;

class concatenateString
{
char str1[20];
char str2[20];
public:
void getData()
{
cout<<"Enter two string"<<endl;
cin>>str1>>str2;
}
void concatenate()
{
strcat(str1,str2);
}
void showData()
{
cout<<"The concatenated string is "<<endl;
cout<<str1;
}
};

int main()
{
concatenateString s;
s.getData();
s.concatenate();
s.showData();
return 0;

}
