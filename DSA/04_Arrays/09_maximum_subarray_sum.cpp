#include<iostream>
#include<vector>
#include<climits>
using namespace std;

// Kadane's Algorithm 
//leetcode = Problem no : 53(medium)

int main(){
    // int n = 5;
    // int arr[5] = {1, 2, 3, 4, 5};

    int arr[] = {3, -4, 5, 4, -1, 7, -8};
    int n = sizeof(arr) / sizeof(int);

    cout<<"Subarrays are : "<<endl; // O(n^3)
    for (int st = 0; st < n; st++)
    {
        for (int end = st; end < n; end++)
        {
            for (int i = st; i <= end; i++)
            {
                cout<<arr[i];
            }
            cout<<" ";
        }
        cout<<endl;
    }
    
    cout<<"Max subarray sum by Brute force approach is : "; // O(n^2)
    int maxSum = INT_MIN;
    for (int st = 0; st < n; st++)
    {
        int currSum = 0;
        for (int end = st; end < n; end++)
        {
            currSum += arr[end];
            maxSum = max(currSum, maxSum);
        }
        
    }
    cout<<maxSum<<endl;

    cout<<"Max subarray sum by Most optimized approach(Kadane's algorithm) is : "; // O(n)
    int curSum = 0, MaxSum = INT_MIN;
    for (int i = 0; i < n; i++)
    {
        curSum += arr[i];
        MaxSum = max(curSum, MaxSum);
        if(curSum < 0){
            curSum = 0;
        }

    }
    cout<<MaxSum<<endl;

    
    return 0;
}

// Kadane's Algorithm:
// Add each element to the current sum and update the maximum sum.
// If the current sum becomes negative, reset it to 0
// because a negative sum decreases the sum of any future subarray.
// Time Complexity: O(n)
// Update MaxSum before resetting curSum so that a negative subarray sum is not missed (important for all-negative arrays).