#include <iostream>

class MyClass {
public:
    MyClass() {
        std::cout << "Constructor called" << std::endl;
    }

    ~MyClass() {
        std::cout << "Destructor called" << std::endl;
    }
};

void functionWithLocalObject() {
    MyClass obj;
    std::cout << "Inside functionWithLocalObject" << std::endl;
}  // Destructor for obj will be called here when obj goes out of scope

int main() {
    std::cout << "Entering main function" << std::endl;

    functionWithLocalObject();  // Call function with local object

    std::cout << "Exiting main function" << std::endl;

    return 0;  // Destructors for any local objects in main will be called here
}

