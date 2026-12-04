#include<iostream>
using namespace std;

class parent{
    public:
    string name;
    int age;

    //method-1
    // parent(){
      
    // }
 
    //method-2
    parent(string name, int age){
        this->name = name;
        this->age = age;
    }
};

class child : public parent{
    public:
    int roll_no;
    
    //method-1
    // The default constructor of the parent class is called automatically.
    // The name and age are assigned later inside the child constructor.
    // child(string name, int age, int roll_no){
    //     this->name = name;
    //     this->age = age;
    //     this->roll_no = roll_no;
    // }

    //method-2
    // The parent class parameterized constructor is explicitly called first
    // to initialize name and age, because the parent class has no default constructor
    // and we need to initialize its data members with the given values.
    // Then, the child constructor initializes roll_no.
    child(string name, int age, int roll_no) : parent(name, age){
        this->roll_no = roll_no;
    }

    void getinfo(){
        cout<<"name : "<<name<<endl;
        cout<<"age : "<<age<<endl;
        cout<<"roll no : "<<roll_no<<endl;
    }

};

int main(){
    child s("Jitendra", 20, 42);

    s.getinfo();
    return 0;
}