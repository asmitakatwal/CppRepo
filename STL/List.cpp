//WAP to illustrate the use of list template to insert data into
//list and display them in sorted oreder.

#include <iostream>
#include <list>
#include <cstring>
using namespace std;

int main()
{
list <string> l;
l.push_back("kiara");
l.push_back("zetlin");
l.push_back("anika");
l.push_back("miami");
l.push_back("Niraki");
l.push_back("citas");
l.sort();

while(!l.empty())
{
cout<<l.front()<<endl;
l.pop_front();
}

return 0;
}

