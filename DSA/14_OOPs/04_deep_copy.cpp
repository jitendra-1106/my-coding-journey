#include<iostream>
using namespace std;

// Shallow Copy: Copies the pointer address, so both objects share the same memory.

// Deep Copy: Allocates separate memory and copies the actual value, so both objects have independent memory.

class Student{
    public:
    string name;
    int rollno;
    double* cgpaptr;

    Student(string name, int rollno, double cgpa){
        this->name = name;
        this->rollno = rollno;
        cgpaptr = new double;
        *cgpaptr = cgpa;
    }

    Student(Student &obj){
        this->name = obj.name;
        this->rollno = obj.rollno;

        // Allocates separate memory.
        cgpaptr = new double;
        // Copies the actual value.
        *cgpaptr = *obj.cgpaptr;
    }

    void getinfo(){
        cout<<"name : "<<name<<endl;
        cout<<"rollno : "<<rollno<<endl;
        cout<<"cgpa : "<<*cgpaptr<<endl;
    }
    
};

int main(){
    Student s1("Jitendra", 42, 9.2);
    Student s2(s1);

    s1.getinfo();
    s2.name = "kk";
    s2.rollno = 33;
    s2.getinfo();
    s1.getinfo();

    *(s2.cgpaptr) = 9.7;
    s2.getinfo();
    s1.getinfo();
  
    return 0;
}