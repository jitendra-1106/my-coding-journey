#include<iostream>
using namespace std;

int main(){
    int a = 10;
    int* ptr = &a;
    int arr[] = {2, 4, 5, 7};

    int* ptr3 = arr;
    int* ptr4 = arr + 2;

    cout << (ptr4 - ptr3) << endl; // Number of elements between two pointers (2).
    cout << (ptr4 < ptr3) << endl; // Compares the positions of pointers within the same array (false = 0).

    cout<<ptr<<endl;
    ptr++; // Moves pointer to the next integer location.
    cout<<ptr<<endl;

    ptr--; // Moves pointer to the previous integer location.
    cout<<ptr<<endl;

    cout<<*arr<<endl;       // arr[0]
    cout<<*(arr+1)<<endl;   // arr[1]
    cout<<*(arr+2)<<endl;   // arr[2]
    cout<<*(arr+3)<<endl;   // arr[3]

    cout<<arr<<endl;        // Address of the first element.
    // cout<<arr++<<endl;   // Invalid: Array name cannot be incremented.
    // cout<<*(arr++)<<endl; // Invalid: Array name cannot be incremented.

    cout<<*arr+1<<endl;     // Value of arr[0] + 1 = 3.

    return 0;
}