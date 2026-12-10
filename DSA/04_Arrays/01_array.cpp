#include<iostream>
#include<climits>
using namespace std;

int main(){
    int arr[] = {2, 4, 3, 6, 7, 10};

    // Calculate the total number of elements using total array bytes / one element's bytes.
    int size = sizeof(arr) / sizeof(int);
    cout<<size<<endl;

    cout<<"Loop on array:"<<endl;
    for (int i = 0; i < size; i++)
    {
        cout<<arr[i]<<endl;
    }


    // Smallest value in array:
    // Initialize with INT_MAX(+∞) so every array element can be smaller.
    int smallest = INT_MAX; 
    for (int i = 0; i < size; i++)
    {
        // if(arr[i] < smallest){
        //     smallest = arr[i];
        // }
        smallest = min(arr[i], smallest);
    }
    cout<<"Smallest = "<<smallest<<endl;


    // Largest value in array:
    // Initialize with INT_MIN(-∞) so every array element can be larger.
    int largest = INT_MIN; 
    int idx;
    for (int i = 0; i < size; i++)
    {
        if(arr[i] > largest){ 
            largest = arr[i];
            idx = i; // Store the current index 
        }
        // largest = max(arr[i], largest); 
    }
    cout<<"Largest = "<<largest<<endl;
    cout<<"index = "<<idx<<endl;

    // C++ provides built-in min() and max() functions in the <algorithm> header to return the smaller and larger value between two given values.
    
    
    return 0;
}