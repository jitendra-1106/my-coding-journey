#include<iostream>
#include<vector>
using namespace std;

// selection Sort:  //O(n^2)
// Selection Sort: Repeatedly finds the smallest element from the unsorted
// part and places it at the beginning of the unsorted part.
// After each pass, one smallest element reaches its correct position.

void selectionSort(vector<int> &arr){
    int n = arr.size();

    for (int i = 0; i < n-1; i++)
    {
        int smallestIndex = i; //Umsorted part starting index
        // smallestIndex stores the index of the minimum element found so far.

        for (int j = i+1; j < n; j++)
        {
            if(arr[j] < arr[smallestIndex]){
                smallestIndex = j;
            }
        }
        swap(arr[i], arr[smallestIndex]);   
    }

}


// Time Complexity: Best/Average/Worst - O(n^2)
// Space Complexity: O(1) - In-place sorting
// In-place but not Stable (in standard implementation).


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

    selectionSort(arr);
    cout<<"Sorted array/vector by Selection sort algorithm : ";
    printVector(arr);

    return 0;
}