#include <iostream>
using namespace std;

int main()
{
int a,b;

cout<<"Enter 1st integer"<<endl;
cin>>a;

cout<<"Enter 2nd integer"<<endl;
cin>>b;

if(b==0){
cout<<"Divide by zero is not allowed \n"<<endl;
}else{
int result=a/b;
cout<<"Result of division"<<+result;
}

return 0;
}
