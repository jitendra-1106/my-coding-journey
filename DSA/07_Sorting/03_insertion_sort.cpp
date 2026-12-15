#include<iostream>
#include<vector>
using namespace std;

// Insertion Sort:  //O(n^2)

// Insertion Sort: Takes one element at a time and inserts it
// into its correct position in the sorted part.
// The first element is initially considered sorted.
// Shifts larger elements one position to the right
// to make space for the current element.

void insertion(vector<int> &arr){
    int n = arr.size();

    for (int i = 1; i < n; i++)
    {
        int current = arr[i];
        int prev = i - 1;

        while(prev >= 0 && arr[prev] > current){
            arr[prev+1] = arr[prev];
            prev--;
        }
        arr[prev + 1] = current; // Place current at its correct position.
    }
    
}

// Time Complexity: Best - O(n), Average/Worst - O(n^2)
// Space Complexity: O(1) - In-place sorting
// Stable, Adaptive and In-place sorting algorithm.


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

    insertion(arr);
    cout<<"Sorted array/vector by Insertion sort algorithm : ";
    printVector(arr);

    return 0;
}

// Insertion Sort: Divides the array into two parts: sorted and unsorted.

//start from  i = 1 because the first element is initially considered sorted.

// Sorted part: Elements from index 0 to i-1.
// Unsorted part: Elements from index i to n-1.

// current stores the first element of the unsorted part,
// which needs to be inserted into the sorted part.

// prev points to the last index of the sorted part.
// We move prev backwards to find the correct position for current.

// If arr[prev] > current, shift arr[prev] one position to the right.
// Continue moving prev backwards until the correct position is found.

// Finally, insert current at arr[prev+1].
// After each iteration, the sorted part grows by one element
// and the unsorted part shrinks by one element.

//For descending order arr/vector:
/*
1.Bubble sort:
    if(arr[j] < arr[j+1])
//swap when the current element is smaller
// than the next element.

2.Selection sort:
    if(arr[j] > arr[largestIndex])
// Find the largest element from the unsorted part
// and place it at the beginning of the unsorted part.

3.Insertion sort:
    while(prev >= 0 && arr[prev] < current)
// Shift smaller elements one position to the right
// to insert current at its correct position in descending order.*/