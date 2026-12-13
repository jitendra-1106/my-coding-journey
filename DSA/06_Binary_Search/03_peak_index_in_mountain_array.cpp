#include<iostream>
#include<vector>
using namespace std;

//leetcode = Problem no : 852(medium)

// Peak Index in Mountain Array
int peakIndex(vector<int> &arr){
    
    int start = 1, end = arr.size() - 2; 
    // Peak element never exists at index 0 or n-1 in a valid mountain array,
    // so start from 1 and end at n-2 to safely access mid-1 and mid+1.

    while(start <= end){
        int mid = start + (end - start)/2;

        if(arr[mid-1] < arr[mid] && arr[mid] > arr[mid+1]){
            return mid;
        }
        else if(arr[mid-1] < arr[mid]){// If mid lies on the increasing slope, search in the right half.
            start = mid + 1;
        }
        else{ // If mid lies on the decreasing slope, search in the left half.
            end = mid - 1;
        }
    }
    return -1;
}

int main(){
    vector<int> arr = {0, 3, 8, 9, 5, 2};
    
    cout<<"Peak Index is : "<<peakIndex(arr)<<endl;

    return 0;
}