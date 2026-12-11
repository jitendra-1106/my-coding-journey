#include<iostream>
using namespace std;

int main(){
    int a = 10, b = 15;
    int arr[] = {2, 4, 6, 8};

    int* ptr = &a;
    ptr = &b;// Valid: A pointer can store a different address.

    int* ptr2 = arr; // Array name decays into a pointer to its first element.


    // arr = &a; // Invalid: Array name is not a modifiable lvalue.
    // An array name cannot be reassigned to point to another location.

    cout<<ptr2<<endl; // Address of the first element of arr.
    cout<<arr<<endl;  // Usually prints the address of arr[0].
    cout<<*arr<<endl; // Dereferences arr to access the first element (2).


    return 0;
}