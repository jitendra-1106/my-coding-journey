#include<iostream>
using namespace std;

// Arrays are passed to functions as pointers (address of the first element).
// Changes made to array elements inside the function also affect the original array.
void changeArr(int arr[], int size){
    cout<<"In Function"<<endl;
    for (int i = 0; i < size; i++)
    {
        arr[i] = 2 * arr[i];
    }
}

int main(){
    int arr[] = {2, 4, 6};
    int size = sizeof(arr) / sizeof(int);

    // Array name represents the address of its first element.
    // While passing an array to a function, pass only its name (arr), not arr[].
    changeArr(arr, size);
    
    cout<<"In main"<<endl;
    for (int i = 0; i < size; i++)
    {
        cout<<arr[i]<<endl;
    }
    
    return 0;
}