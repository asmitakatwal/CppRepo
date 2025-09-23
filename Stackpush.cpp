#include <iostream>
using namespace std;

class Stack{
private:
int max_size;
int stackv[3];
int tos;

public:
Stack(){
tos=-1;
max_size=3;
}
void push(int item) {
    if (tos == max_size - 1) {  // Check if stack is full
        cout << "Stack is full! Cannot push more elements." << endl;
        return;
    }
    tos++;  // Increment top of stack
    stackv[tos] = item;  // Insert the item at the top
    cout << "Pushed " << item << " onto the stack." << endl;
}



};
int main()
{
Stack s;
int item=9;


s.push(item);
s.push(item);
s.push(item);
s.push(item);

return 0;
}
