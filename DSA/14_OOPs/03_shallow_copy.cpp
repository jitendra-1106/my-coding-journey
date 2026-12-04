#include<iostream>
using namespace std;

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

    // Student(Student &obj){
    //     this->name = obj.name;
    //     this->rollno = obj.rollno;

        // Copies the pointer address.
    //     this->cgpaptr = obj.cgpaptr;
    // }

    void getinfo(){
        cout<<"name : "<<name<<endl;
        cout<<"rollno : "<<rollno<<endl;
        cout<<"cgpa : "<<*cgpaptr<<endl;
    }
    
};

int main(){
    Student s1("Jitendra", 42, 9.2);
    Student s2(s1);

    // This is a shallow copy because the pointer address is copied, not the actual value.

    // Changes to normal (non-static) members affect only the copied object.
    // Non-static members: Each object has its own separate copy.
    // Static members: A single copy is shared among all objects of the class.
    s1.getinfo();
    s2.name = "kk";
    s2.rollno = 33;
    s2.getinfo();
    s1.getinfo();

    // But both objects share the same dynamically allocated memory, so changing it through one object also affects the other.
    *(s2.cgpaptr) = 9.7;
    s2.getinfo();
    s1.getinfo();
    // Shallow copy is not suitable when objects manage dynamic memory; use deep copy to create independent memory for each object.
    return 0;
}