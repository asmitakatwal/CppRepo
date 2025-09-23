//until user press Enter


#include <iostream>
#include <fstream>
using namespace std;

int main()
{
char ch;
ofstream out;
out.open("student.txt");
cout<<"Start giving contents to file"<<endl;

while((ch=cin.get())!='\n')
{
out.put(ch);
}

out.close();
cout<<"Sucessfully added contents";

return 0;
}
