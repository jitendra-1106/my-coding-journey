#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

//leetcode = Problem no : 31(medium)

//Next Permutation Problem: //O(n)
// Next Permutation: Find the next lexicographically greater permutation.
// If no greater permutation exists, rearrange the array into ascending order.

void nextPermutation(vector<int> &arr){
    int n = arr.size();

    // Step 1: Find the pivot (first element from the right which is smaller
    // than its next element). Elements after pivot are in descending order.
    int pivot = -1;
    for (int i = n-2; i >= 0; i--) //O(n)
    {
        if(arr[i] < arr[i+1]){
            pivot = i;
            break;
        }
    }

    // If pivot is -1, the entire array is in descending order.
    // Reverse the array to get the smallest permutation and return.
    if(pivot == -1){
        reverse(arr.begin(), arr.end());
        return;
    }

    // Step 2: Find the first element from the right which is greater than pivot.
    // Swap it with pivot to get the next greater element.
    for (int i = n-1; i > 0; i--) //O(n)
    {
        if(arr[i] > arr[pivot]){
            swap(arr[i], arr[pivot]);
            break;
        }
    }

    // Step 3: Reverse the elements after pivot to get the smallest possible
    // arrangement and obtain the immediate next permutation.
    // reverse(arr.begin() + pivot+1, arr.end());
    int i = pivot + 1;
    int j = n - 1;
    while(i <= j){ //O(n)
        swap(arr[i++], arr[j--]);
    }
    
}


// Time Complexity: O(n) - Three linear traversals.
// Space Complexity: O(1) - In-place rearrangement.


void printValues(vector<int> arr){
    for(int val : arr){
        cout<<val<<" ";
    }
    cout<<endl;
}


int main(){
    vector<int> arr = {1, 2, 3, 6, 5, 4};

    cout<<"Lexicographically next permutation is : ";
    nextPermutation(arr);
    printValues(arr);

   // C++ STL provides the built-in next_permutation() function
    // to directly rearrange the array into its next lexicographical permutation.
    // next_permutation(arr.begin(), arr.end());
    // printValues(arr);

    return 0;
}