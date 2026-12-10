#include<iostream>
using namespace std;

int main(){
    // Primitive data types: Store basic types of values.
    int a = 7;
    char b = 'A';
    float c = 3.14;// The double literal is converted to float when stored.
    //float c = 3.14f; // The f/F suffix makes the decimal literal a float.
    bool isSafe = true;
    double d = 3.11112; // Decimal literals are double by default.

    cout<<"a = "<<a<<endl;
    cout<<"b = "<<b<<endl;
    cout<<"c = "<<c<<endl;
    cout<<"isSafe"<<isSafe<<endl; // true is printed as 1 and false as 0 by default
    cout<<"d = "<<d<<endl;

    // sizeof() returns the size of a data type or variable in bytes.
    cout<<sizeof(int)<<endl;
    cout<<sizeof(float)<<endl;
    cout<<sizeof(char)<<endl;
    cout<<sizeof(bool)<<endl;
    cout<<sizeof(double)<<endl;

    return 0;
}