#include<iostream>
#include<vector>
using namespace std;

//leetcode = Problem no : 33(medium)

//Search in Rotated Sorted Array //O(logn)
// A sorted array is rotated at some pivot, and we have to find the target element's index.
int Search(vector<int> &arr, int target){ // Not direct binary search, but a modified binary search.
    if(arr.empty()) return -1;
    int start = 0, end = arr.size() - 1;
    
    while(start <= end){
        int mid = start + (end - start)/2;
        if(arr[mid] == target){
            return mid;
        }

        if(arr[start] <= arr[mid]){ //Left half sorted
            if(arr[start] <= target && target <= arr[mid]){
                end = mid - 1;
            }
            else{
                start = mid + 1;
            }
        }
        else{ //Right half sorted
            if(arr[mid] <= target && target <= arr[end]){
                start = mid + 1;
            }
            else{
                end = mid -1;
            }
        }
    }
    return -1;
}

int main(){
    vector<int> arr = {5, 6, 7, 0, 1, 2, 3, 4};
    int target = 0;

    cout<<Search(arr, target)<<endl;
    
    return 0;
}