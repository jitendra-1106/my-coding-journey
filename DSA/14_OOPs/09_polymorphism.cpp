
// 2). Run-Time Polymorphism (Dynamic / Late Binding):- Function Overriding, Virtual Functions.

#include<iostream>
using namespace std;

class Parent {
public:
    // void show() {
    //     cout << "Parent class"<<endl;
    // }
    
    virtual void show() {
        cout << "Parent class"<<endl;
    }
};

class Child : public Parent {
public:
    void show() {
        cout << "Child class"<<endl;
    }
};

int main() {
    Parent p;
    Child c;

    // In normal function overriding, the function is called according to the object's class.
    p.show();  // Parent class
    c.show();  // Child class

    // When using a base class pointer without virtual, the function is called according to the pointer's class,
    // even if it points to a derived class object.

    // When the base class function is declared virtual, the function is called according to the actual object
    // being pointed to, not the pointer's class.
    Parent* ptr;
    ptr = &c;
    ptr->show();//Parent class without virtual keyword and Child class with virtual keyword in base class function.

    return 0;
}

