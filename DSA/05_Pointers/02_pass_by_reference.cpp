#include<iostream>
using namespace std;

// Pass by Value:
// A copy of the original variable is passed.
// Changes affect only the local copy, not the original variable.
void changeA(int a){ //Pass by value
    a = 20;
}

// Pass by Pointer:
// The memory address of the original variable is passed.
// Dereferencing the pointer allows us to modify the original variable.
void changeB(int* ptr){ //Pass by reference using pointers
    *(ptr) = 40;
}

// Pass by Reference:
// A reference acts as an alias (another name) for the original variable.
// Changes directly affect the original variable without using pointers.
void changeC(int &p){ //Pass by reference using alias
    p = 60;
}

int main(){
    int a = 10;
    int b = 20;
    int c = 30;

    cout<<"Before function call a : "<<a<<endl;
    changeA(a);
    cout<<"After function call a : "<<a<<endl;

    cout<<"Before function call b : "<<b<<endl;
    changeB(&b);
    cout<<"After function call b : "<<b<<endl;

    cout<<"Before function call c : "<<c<<endl;
    changeC(c);
    cout<<"After function call c : "<<c<<endl;
    return 0;
}