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

    ~ Student(){
        cout<<"Hey I delete everything.";
        delete cgpaptr;
    }
    void getinfo(){
        cout<<"name : "<<name<<endl;
        cout<<"rollno : "<<rollno<<endl;
        cout<<"cgpa : "<<*cgpaptr<<endl;
    }
    
};

int main(){
    Student s1("Jitendra", 42, 9.2);
    s1.getinfo();
    
    return 0;
}