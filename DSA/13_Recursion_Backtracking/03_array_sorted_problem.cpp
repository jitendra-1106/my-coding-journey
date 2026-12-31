#include<iostream>
#include<vector>
using namespace std;

//check if array is sorted or not: 
bool isSorted(vector<int> &arr, int n){ //TC: O(n), SC: O(n)
    if(n == 0 || n == 1){
        return true; 
    }
    // if(arr[n-1] >= arr[n-2]){
    //     return isSorted(arr, n-1);
    // }
    // return false;

    return arr[n-1] >= arr[n-2] && isSorted(arr, n-1);

    // Check whether the last two elements are in sorted order.
    // If false, short-circuit evaluation stops further recursive calls.
    // Otherwise, recursively check the remaining array.
    // Both conditions return a boolean result, which is directly returned.
}

// An empty array is considered sorted because there are no pairs of elements
// that violate the sorted condition.

// && (Logical AND): Uses short-circuit evaluation.
// If the first condition is false, the second condition is not evaluated.

// & (Bitwise AND): Evaluates both operands and performs AND operation
// on individual bits. It does not support short-circuit evaluation.

int main(){
    vector<int> arr = {1, 2, 3, 4, 5};
    int n = arr.size();

    cout<<isSorted(arr, n)<<endl;

    return 0;
}