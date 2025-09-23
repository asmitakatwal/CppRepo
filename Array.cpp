#include <iostream>
using namespace std;

class Array
{
int num[100];
int n;
public:
void input(){
cout<<"Enter the number of elements ";
cin>>n;
for(int i=0; i<n; i++){
cout<<"Enter element"<<i+1<<": "<<endl;
cin>>num[i];
}
}
void display()
{
cout<<"Array elements"<<" ";
for(int i=0; i<n; i++){
cout<<num[i]<<"  ";
}
cout<<endl;
}

void insertval()
{
int index,value;
cout<<"Enter the index to insert number"<<endl;
cin>>index;

if(index<0 || index>n){
cout<<"Invalid index"<<endl;
}
cout<<"Enter th enumber to insert"<<endl;
cin>>value;

for(int i=n; i>index; i--){
num[i]=num[i-1];
}
num[index]=value;
n++;


//display
cout<<"Updated Array is"<<" ";
for(int i=0; i<n; i++){
cout<<num[i]<<" ";
}
cout<<endl;
}
};

int main()
{
Array a;
a.input();
a.display();
a.insertval();
return 0;
}




