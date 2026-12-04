#include<iostream>
using namespace std;

class Shape{ // Abstract class

    virtual void draw() = 0; //Pure virtual function

};

class Circle : public Shape{
    public:
    void draw(){
        cout<<"Drawing a circle...\n";
    }
};

int main(){
    // Shape s; // Not allowed: Shape is an abstract class.
    Circle c;
    c.draw();

    return 0;
}

// An abstract class is a class that contains at least one pure virtual function.

// A pure virtual function is declared using virtual keyword and = 0.

// We cannot create objects of an abstract class.

// Abstract classes provide a common blueprint/interface for derived classes.

// Derived classes must implement all inherited pure virtual functions
// to become concrete classes.