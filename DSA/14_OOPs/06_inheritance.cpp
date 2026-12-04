#include<iostream>
using namespace std;

class parent{
    public:
    string name;
    int age;

    parent(){
        cout<<"Parent constructor...\n";
    }

    ~parent(){
        cout<<"parent destructor....\n";
    }
};

class child : public parent{
    public:
    int roll_no;

    child(){
        cout<<"Child constructor...\n";   
    }
    
    void getinfo(){
        cout<<"name : "<<name<<endl;
        cout<<"age : "<<age<<endl;
        cout<<"roll no : "<<roll_no<<endl;
    }

    ~child (){
        cout<<"child destructor...\n";
    }
};

// When a derived class object is created, the base class constructor executes first,
// followed by the derived class constructor, because the derived class inherits from the base class.
// The base class constructor executes first to initialize the inherited base part
// before the derived class object is fully initialized.

// When a derived class object is destroyed, the derived class destructor executes first,
// followed by the base class destructor.
// The derived class destructor executes first so that the derived part is cleaned up
// before the inherited base part is destroyed.

int main(){
    child s;
    // A parameterized constructor in the parent class is not required here,
    // because the data members are assigned values directly using the object (s.name, s.age)
    // in main(), and the default constructor initializes the inherited base part.
    s.name = "Jitendra";
    s.age = 20;
    s.roll_no = 42;

    s.getinfo();
    return 0;
}