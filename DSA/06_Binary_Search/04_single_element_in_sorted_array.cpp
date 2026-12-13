#include<iostream>
#include<vector>
using namespace std;

//leetcode = Problem no : 540(medium)

// Single Element in Sorted Array  //O(logn)
int singleElement(vector<int> &arr){
    
    int n = arr.size();
    if(n==0) return -1;
    
    int start = 0, end = n - 1;

    if(n == 1) return arr[0];
    while(start <= end){

        int mid = start + (end - start)/2;
        if(mid == 0 && arr[0] != arr[1]) return arr[mid];

        if(mid == n-1 && arr[n-1] != arr[n-2]) return arr[mid]; //return arr[n-1]

        // Check whether mid is the single element.
        if(arr[mid-1] != arr[mid] && arr[mid] != arr[mid+1]) return arr[mid];

        if(mid % 2 == 0){ //even elements at both sides
            if(arr[mid-1] == arr[mid]){ // Search in the left half because the right half has an even number of elements (all are paired).
                end = mid - 1;
            }
            else{ //arr[mid] == arr[mid+1] // Search in the right half.
                start = mid + 1;
            }
        }
        else{//odd elements at both sides
            if(arr[mid-1] == arr[mid]){ // Search in the right half because the left half has an even number of elements (all are paired).
                start = mid + 1;
            }
            else{//arr[mid] == arr[mid+1] // Search in the left half.
                end = mid - 1;
            }
        }
          
    }
    return -1;
}


int main(){

    vector<int> arr = {1, 1, 2, 3, 3, 4, 4};
    // vector<int> arr = {3, 3, 7, 7, 10, 11, 11};

    cout<<"Single Element is : "<<singleElement(arr);
    return 0;
}