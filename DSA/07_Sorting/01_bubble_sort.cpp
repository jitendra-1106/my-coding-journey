#include<iostream>
#include<vector>
using namespace std;

// Sorting Algorithms: Techniques used to arrange elements in a specific order,
// such as ascending or descending order.

//Bubble Sort  //O(n^2)

// Bubble Sort: Repeatedly compares adjacent elements and swaps them if they are in the wrong order.
// After each pass, the largest unsorted element reaches its correct position.

void bubbleSort(vector<int> &arr){
    int n = arr.size();

    for (int i = 0; i < n-1; i++)
    {
        bool isSwap = false; // Optimization: If no swap occurs in a pass, the array is already sorted, so we terminate the algorithm early.
        for (int j = 0; j < n-i-1; j++) // Inner loop reduces its range after every pass because the last elements are already sorted.
        {
            if(arr[j] > arr[j+1]){
                swap(arr[j], arr[j+1]);
                isSwap = true;
            }
        }
        if(!isSwap) return;
        // if(isSwap == false) return;
    }
    
}


// Time Complexity: Best - O(n), Average/Worst - O(n^2)
// Space Complexity: O(1) - In-place sorting
// Stable and Adaptive sorting algorithm.


void printVector (vector<int> arr){
    for(int val : arr){
        cout<<val<<" ";
    }
    cout<<endl;
}

int main(){
    vector<int> arr = {4, 1, 5, 2, 3};

    cout<<"Unsorted array/vector : ";
    printVector(arr);

    bubbleSort(arr);
    cout<<"Sorted array/vector by Bubble sort algorithm : ";
    printVector(arr);

    return 0;
}