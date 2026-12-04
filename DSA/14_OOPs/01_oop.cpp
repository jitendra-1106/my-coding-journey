#include<iostream>
using namespace std;

class Teacher{
    //Properties / attributes
    private:
    double salary;

    public:
    string name;
    string dept;
    string subject;

    //methods / member functions
    void changedept(string newdept){
        dept = newdept;
    }

    void setsalary(double s){
        salary = s;
    }

    double getsalary(){
        return salary;
    }
};

int main(){
    Teacher t1;
    t1.name = "Jitendra";
    t1.dept = "Computer Science";
    t1.subject = "C++";
    t1.setsalary(25000);
    
    cout<<"name : "<<t1.name<<endl;
    cout<<"department : "<<t1.dept<<endl;
    cout<<"subject : "<<t1.subject<<endl;
    cout<<"salary : "<<t1.getsalary()<<endl;
    return 0;
}