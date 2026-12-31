#include<iostream>
#include<vector>
using namespace std;

//leetcode = Problem no : 704(easy)

//Recursive Binary Search //TC: O(logn), SC: O(logn)
int binarySearch(vector<int> &arr, int target, int start, int end){
    if(start <= end){

        int mid = start + (end - start)/2;
        
        if(arr[mid] == target){
            return mid;
        }
        else if(arr[mid] < target){
            return binarySearch(arr, target, mid+1, end);
        }
        else{
            return binarySearch(arr, target, start, mid-1);
        }
    }
    return -1;
}

int main(){
    vector<int> arr = {-1, 0, 3, 5, 9, 12};
    int target = 5;
    int n = arr.size(), start = 0, end = n-1;

    cout<<binarySearch(arr, target, start, end)<<endl;

    return 0;
}