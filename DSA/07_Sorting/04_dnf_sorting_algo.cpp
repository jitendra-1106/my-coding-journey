#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

//leetcode = Problem no : 75(medium)
// Sort an Array of 0s, 1s & 2s(Sort the array containing only 0s, 1s and 2s in ascending order.)


//Brute force approach  //O(nlogn)
void sortArr(vector<int> &arr){
    sort(arr.begin(), arr.end());
}


//Optimized  approach //O(n)
// Better approach: Counting Sort
void SortArr(vector<int> &arr){
    int n = arr.size();

    int count0 = 0;
    int count1 = 0;
    int count2 = 0;
    for (int i = 0; i < n; i++)
    {
        if(arr[i] == 0) count0++;
        else if(arr[i] == 1) count1++;
        else count2++;
    }
    
    // ind is declared outside all three loops to maintain the continuous
    // array index, so each loop starts from where the previous loop ended
    // instead of resetting to 0 and overwriting previously stored values.
    int ind = 0;
    for (int j = 0; j < count0; j++)
    {
        arr[ind++] = 0;
    }
    for (int j = 0; j < count1; j++)
    {
        arr[ind++] = 1;
    }
    for (int j = 0; j < count2; j++)
    {
        arr[ind++] = 2;
    }

    //or
    //for (int i = 0; i < n; i++)
    // {
    //     while(count0 > 0){
    //         arr[i] = 0;
    //         i++;
    //         count0--;
    //     }
    //     while(count1 > 0){
    //         arr[i] = 1;
    //         i++;
    //         count1--;
    //     }
    //     while(count2 > 0){
    //         arr[i] = 2;
    //         i++;
    //         count2--;
    //     }
    // }
  
}


//DNF Sorting Algorithm (Dutch National Flag Algorithm) 
// One-pass optimized approach, O(n) time and O(1) space complexity. // Most optimal approach
void sortArray(vector<int> &arr){
    int n =arr.size();
    int mid = 0, high = n-1, low = 0;
    while(mid <= high){
        if(arr[mid] == 0){
            swap(arr[low], arr[mid]);
            mid++, low++;
        }
        else if(arr[mid] == 1){
            mid++;
        }
        else{
            swap(arr[high], arr[mid]);
            high--;
        }
    }
}


void printValues(vector<int> arr){
    for(int val : arr){
        cout<<val<<" ";
    }
    cout<<endl;
}


int main(){
    vector<int> arr = {2, 0, 2, 1, 1, 0, 1, 2, 0, 0};
    cout<<"Unsorted array/vector : ";
    printValues(arr);

    // cout<<"Sorted array/vector by Brute force approach : ";
    // sortArr(arr);
    // printValues(arr);
    
    // cout<<"Sorted array/vector by Optimized approach : ";
    // SortArr(arr);
    // printValues(arr);

    cout<<"Sorted array/vector by most Optimal approach(DNF Sorting Algorithm) : ";
    sortArray(arr);
    printValues(arr);

    return 0;
}


//DNF Sorting Algorithm :
// We maintain four regions using three pointers: low, mid and high.

// 0 to low-1       -> All 0s (sorted region).
// low to mid-1     -> All 1s (sorted region).
// mid to high      -> Unsorted region (elements yet to be checked).
// high+1 to n-1    -> All 2s (sorted region).

// We maintain this order by swapping elements and updating pointers
// according to the region in which each element belongs.

// After every iteration, the unsorted region becomes smaller
// while the sorted regions grow.

// When mid > high, the unsorted region becomes empty,
// meaning all 0s, 1s and 2s are in their correct positions.