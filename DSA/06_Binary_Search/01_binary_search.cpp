#include<iostream>
#include<vector>
using namespace std;

// Binary Search requires a sorted array/vector.

//Iterative Binary Search  //O(logn)  //space complexity : O(1)
int binarySearch(vector<int> &arr, int n, int target){ 
    int start = 0, end = n - 1;

    while(start <= end){
        // int mid = (start + end)/2; 
        // If start and end are both large (near INT_MAX), start + end can exceed INT_MAX and cause integer overflow.
        int mid = start + (end - start)/2;

        if(target > arr[mid]){
            start = mid + 1;
        }
        else if(target < arr[mid]){
            end = mid - 1;
        }
        else{
            return mid;
        }
    }
    return -1;
}


//Recursive Binary Search  //O(logn)  //space complexity : O(logn)(Recursive calls use the call stack)
int BinarySearch(vector<int> &arr, int target, int start, int end){
    if(start <= end){
        int mid = start + (end - start)/2;

        if(target > arr[mid]){
            return BinarySearch(arr, target, mid+1, end);
        }
        else if(target < arr[mid]){
            return BinarySearch(arr, target, start, mid-1);
        }
        else{ 
            return mid;
        }
    }
    return -1;
}


int main(){

    vector<int> arr = {-1, 3, 6, 9, 12, 16};
    int target = 3;
    int n = arr.size();

    cout<<binarySearch(arr, n, target)<<endl;
    
    cout<<BinarySearch(arr, target, 0, (n-1))<<endl;

    return 0;
}





