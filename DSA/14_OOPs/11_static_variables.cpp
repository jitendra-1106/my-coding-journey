#include<iostream>
using namespace std;

void func(){
    // int x = 0; // Initialization runs on every function call.
    static int x = 0; // Initialization runs only once; the value is retained between function calls throughout the program.
    cout<<"x : "<<x<<endl;
    x++;
}

class A{
    public:
    static int x;
};

// Defining the static data member outside the class.
int A::x = 0;

class ABC{
    public:
    ABC(){
        cout<<"Constructor"<<endl;
    }

    ~ABC(){
        cout<<"Destructor"<<endl;
    }
};

int main(){
    func();
    func();
    func();
    // without static keyword : 0, 0 ,0 
    // with static keyword : 0, 1, 2


    A a1, a2;
    a1.x = 100;
    a2.x =200;
    cout<<a1.x<<endl;
    cout<<a2.x<<endl;
    // without static keyword : 100, 200 
    // with static keyword : 200, 200

    if(true){
        static ABC obj;
    }
    cout<<"End of main func.."<<endl;
    // without static keyword : Constructor, Destructor,  End of main func..
    // with static keyword : Constructor,  End of main func..,  Destructor

    return 0;
}

// A static local variable is initialized only once and retains its value
// between function calls throughout the program.

// A static data member is shared by all objects of the class.
// Only one copy exists, and changes made through any object
// are reflected when accessed through other objects.

// A static object is created when execution first reaches its declaration
// and remains alive until the program terminates.
// Its destructor is called at program termination.