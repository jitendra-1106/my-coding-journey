#include<iostream>
using namespace std;

class Teacher{
    private:
    string name;
    string dept;
    string subject;
    double salary;

    public:
    //non - parameterized
    Teacher(){
        cout<<"Hey I am a constructor."<<endl;
    }

    //Parameterized
    Teacher(string name, string subject, string d, double s1){
        this->name = name;
        (*this).subject = subject;
        dept = d;
        salary = s1;
    }

    // A custom copy constructor can be written if we want to define our own copying behavior.
    // Otherwise, the compiler automatically provides a default copy constructor.
    // It is called automatically when we create an object using another object, e.g., Teacher t2(t1).

    //Copy constructor 
    // Teacher(Teacher &obj){
    //     cout<<"I am custom copy constructor...\n";
    //     this->name = obj.name;
    //     this->dept = obj.dept;
    //     this->subject = obj.subject;
    //     this->salary = obj.salary;
    // }

    void getinfo(){
        cout<<"name : "<<name<<endl;
        cout<<"department : "<<dept<<endl;
        cout<<"subject : "<<subject<<endl;
        cout<<"salary : "<<salary<<endl;
    }
};

int main(){
    // Empty parentheses make this a function declaration, not an object creation.-->Teacher t1();
    Teacher t1;
    Teacher t2("Jitendra", "C++", "Computer Science", 11000);
    t2.getinfo();

    // The compiler provides a default copy constructor if we don't define one.
    // We can also create a custom copy constructor using a reference parameter.
    Teacher t3(t2);//default copy constructor invoke
    t3.getinfo();

    return 0;
}