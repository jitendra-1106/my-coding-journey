#include<iostream>
#include<vector>
#include<climits>
using namespace std;

// Painter's Partition Problem
//find : Minimize the maximum painting time among all painters.

bool isPossible(vector<int> &arr, int n, int m, int maxAllowedTime){
    int painters = 1, time = 0;

    for (int i = 0; i < n; i++)
    {
        if(arr[i] > maxAllowedTime) return false;

        if(time + arr[i] <= maxAllowedTime){
            time += arr[i];
        }
        else{
            painters++;
            time = arr[i];
        }
    }
    // return painters <= m ;
    return painters > m ? false : true;
    // Both conditions are equivalent: return true if the required painters are within the given limit m; otherwise, return false.
    
}


int timeToPaint(vector<int> &arr, int n, int m){ //O(log(sum) * n)
    if(n == 0) return -1;
    if(m > n) return -1;
    
    int maxValue = INT_MIN, sum = 0;
    for (int i = 0; i < n; i++)
    {
        maxValue = max(maxValue, arr[i]);
        sum += arr[i];
    }

    // We can also start the search from 0, and the code will still work correctly.
    // However, to avoid unnecessary comparisons, we can start from max(arr) in both Book Allocation and Painter's Partition.
    // Every book must be allocated to a student and every board must be assigned to a painter.
    // Therefore, the minimum possible maximum = max(arr) = 40.
    int start = maxValue, end = sum;
    int ans = -1;
    while(start <= end){
        int mid = start + (end - start)/2;

        if(isPossible(arr, n, m, mid)){//left half
            ans = mid;
            end = mid - 1;
        }
        else{
            start = mid + 1;
        }
    }
    return ans;
}


int main(){
    vector<int> arr = {10, 20, 30, 40};
    int n = 4, m = 2;

    cout<<"Minimum of Maximum time : "<<timeToPaint(arr, n, m)<<endl;
    return 0;
}