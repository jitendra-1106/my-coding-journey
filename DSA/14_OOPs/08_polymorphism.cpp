//Polymorphism::
// 1). Compile-Time Polymorphism (Static / Early Binding):- Function Overloading, Constructor Overloading, Operator Overloading.

#include<iostream>
using namespace std;

class Parent{
    public:
    int a, b;
    void get(int a, int b){
        this->a = a;
        this->b = b;
    }

    void display(){
        cout<<a<<endl;
        cout<<b<<endl;
    }

    /* Unary Operator Overloading:
    Unary operators work on a single operand (one object).
    No parameter is passed because the calling object itself is the operand.
    Syntax:
    return_type operator op() {
    Operation  
    } */

    void operator -(){
        a = -a;
        b = -b;
    }

    void operator +(){
        a = +a;
        b = +b;
    }

    /* Binary Operator Overloading:
    Binary operators work on two operands (two objects).
    One parameter is passed for the second object, while the calling object acts as the first operand.
    return_type operator op(argument) {
    Operation
    } */

    //Member function:
    Parent operator +(Parent x){
        Parent o;
        o.a = a + x.a;
        o.b = b + x.b;
        return o;
    }
    // OR
    // Parent add(Parent x) {
    //     Parent o;
    //     o.a = a + x.a;
    //     o.b = b + x.b;
    //     return o;
    // }
};

//Free function:
// Parent operator+(Parent x, Parent y) {
//     Parent temp;
//     temp.a = x.a + y.a;
//     temp.b = x.b + y.b;
//     return temp;
// }

// Member Function: A function defined inside a class and called using an object.
// Free Function: A function defined outside a class and not a member of any class. It receives objects through arguments.


// Operator overloading allows us to use existing operators like +, -, ==
// with class objects by defining what operation they should perform.
// The 'operator' keyword is used to overload an existing operator
// and define its behaviour for user-defined objects.

int main(){
    Parent p1, p2, p3, p4;
    p1.get(2, 3);
    -p1;
    p1.display();
    p2.get(5, 6);
    -p2;
    p2.display();
    p3.get(7, 8);
    +p3;
    p3.display();

  
    p4 = p2 + p3;
    // p4 = p2.add(p3);
    p4.display();

    // p4 = operator+(p2, p3);
    // p4.display();

    return 0;
}