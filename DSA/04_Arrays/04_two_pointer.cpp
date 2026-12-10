// Reverse an array using the Two Pointers approach

#include<iostream>
using namespace std;

void reverseArr(int arr[], int size){
    int start = 0, end = size-1;

    // Move both pointers towards each other until they meet or cross.
    while(start < end){
        
        // swap(arr[start], arr[end]);
        // start++, end--;

        // Swap the first and last elements, then move both pointers inward.
        swap(arr[start++], arr[end--]);
    }
}

// C++ provides a built-in swap() function in the <utility> header to swap two values.

int main(){
    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    int size = sizeof(arr) / sizeof(int);

    reverseArr(arr, size);
    for (int i = 0; i < size; i++)
    {
        cout<<arr[i]<<endl;
    }
    
    return 0;
}