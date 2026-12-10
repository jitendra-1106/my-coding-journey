#include<iostream>
#include<climits>
using namespace std;

int main(){

      
    // Signed and Unsigned Integers:
    // By default, integer types are signed, meaning they can store both positive and negative values.
    // Unsigned integers can store only zero and positive values, allowing a larger positive range.
    // Assigning a negative value to an unsigned integer converts it into an unsigned value
    // according to the modulo arithmetic rules (2^N), where N is the number of bits.

    unsigned int a = -10; 
    
    // Integer Type Modifiers:
    // short, long and long long modify the range and storage requirements of integer types.
    // The exact size of these types depends on the compiler and platform.
    // sizeof() returns the storage size of a data type or variable in bytes.
    
    cout<<sizeof(int)<<endl;
    cout<<sizeof(long int)<<endl;
    cout<<sizeof(short int)<<endl;
    cout<<sizeof(long long)<<endl;

    cout<<a<<endl;

    //signed(−2³¹ to 2³¹ − 1)
    // INT_MAX represents the maximum value of a signed int.
    cout<<"Maximum int: "<<INT_MAX<<endl;

    // INT_MIN represents the minimum value of a signed int.
    cout<<"Minimum int: "<<INT_MIN<<endl;

    //unsigned(0 to 2³² − 1)
    // UINT_MAX represents the maximum value of an unsigned int.
    cout<<"Maximum unsigned int: "<<UINT_MAX<<endl;
    
    return 0;
}