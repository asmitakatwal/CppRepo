//read from file
#include <iostream>
#include <fstream>

using namespace std;

int main()
{
char ch;
ifstream in;
in.open("tudent.txt");


{
cout<<"Error opening file"<<endl;
cout<<"Exiting.."<<endl;
exit(1);
}

cout<<"Contents of file"<<endl;
while(in.get(ch))
{
cout<<ch;
}

in.close();
return 0;
}
