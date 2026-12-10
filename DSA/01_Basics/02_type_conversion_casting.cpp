#include<iostream>
using namespace std;

int main(){
    // Implicit Type Conversion: The compiler automatically converts a smaller type to a compatible larger type.
    // Explicit Type Casting: The programmer manually converts one data type into another.

    char a = 'a';
    int b = a; // The character is implicitly converted to its corresponding integer character code.
    cout<<a<<endl;
    cout<<b<<endl;

    double d = 100.99;

    // int p = d; // Implicit conversion from double to int (fractional part is discarded).
    int p = int(d); // Explicitly converts double to int (fractional part is discarded).
    
    cout<<d<<endl;
    cout<<p<<endl;
    
    return 0;
}