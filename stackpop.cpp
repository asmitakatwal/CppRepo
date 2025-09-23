#include <iostream>
using namespace std;

class Stack
{
private:
int tos=-1;
int max_size=3;
int stackv[3];

public:
void push(int item)
{
if(tos==max_size-1){
cout<<"Stack is full"<<endl;
}
else{
tos++;
stackv[tos]=item;
cout<<"pushed"<<item<<"to the stack"<<endl;
}
}


};
int main()
{
Stack s;
for(int i=0; i<4; i++)
{
s.push(10);
}


return 0;
}
