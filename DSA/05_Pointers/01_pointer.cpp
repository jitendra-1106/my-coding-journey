#include<iostream>
using namespace std;

int main(){
    int a = 7;
    int* ptr = &a;
    int** ptr1 = &ptr;
    int* ptr2 = NULL;

     
    // Pointer stores the memory address of another variable.
    // & (Address-of operator) gives the memory address of a variable.
    // * (Dereference operator) accesses the value stored at the address.

    
    cout << (unsigned long long)ptr << endl; // Address as an integer (decimal)
    
    cout<<&a<<endl;//Memory address
    cout<<ptr<<endl;//Pointer
    cout<<ptr1<<endl;//Pointer to Pointer
    cout<<ptr2<<endl;//NULL pointer(points to nothing.)
    cout<<a<<endl;
    cout<<*(ptr)<<endl;//dereference operator
    cout<<*(ptr1)<<endl;
    cout<<**(ptr1)<<endl;
    // NULL pointer does not point to any valid memory location.
    // Dereferencing a NULL pointer causes undefined behavior.
    // cout<<*(ptr2)<<endl; // Invalid: Never dereference a NULL pointer.
    

    // In C:
    // %u prints an unsigned integer.
    // %p prints a pointer address.

    // In C++:
    // static_cast<unsigned int>(a) converts a into unsigned int.
    // static_cast<void*>(ptr) prints the pointer address.
    // Converting an address to an integer gives its decimal representation
    // when printed as an integer (use uintptr_t when available).
    return 0;
}