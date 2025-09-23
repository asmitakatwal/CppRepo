#include <iostream>
using namespace std;

class Baseone {
protected:
    int x;
public:
    void setValue() {
        cout << "Enter x: ";
        cin >> x;
    }
    void get() {
        cout << "x = " << x << endl;
    }
};

class Basetwo {
protected:
    int y;
public:
    void setValue() {
        cout << "Enter y: ";
        cin >> y;
    }
    void get() {
        cout << "y = " << y << endl;
    }
};

class Derived : public Baseone, public Basetwo {
private:
    int result;
public:
    void calculate() {
        result = x + y;
    }
    void display() {
        cout << "Sum is " << result << endl;
    }
};

int main() {
    Derived d;
    d.Baseone::setValue();       // Set value for x from Baseone
    d.Basetwo::setValue();  // Set value for y from Basetwo
    d.Baseone::get(); // Attempt to show both x and y
    d.Basetwo::get();
    d.calculate();
    d.display();

    return 0;
}
