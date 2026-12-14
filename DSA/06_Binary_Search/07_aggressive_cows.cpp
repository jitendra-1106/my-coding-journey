#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

// Aggressive Cows Problem
//find : Maximize the minimum distance between any two cows.

bool isPossible(vector<int> &arr, int n, int c, int minAllowedDistance){ //O(n)
    int cows = 1, lastStallPosition = arr[0];

    for (int i = 1; i < n; i++)
    {
        if((arr[i] - lastStallPosition) >= minAllowedDistance){
            cows++;
            lastStallPosition = arr[i];
        }
        if(cows == c) return true;
    }
    return false;
    
}


int getDistance(vector<int> &arr, int n, int c){
    sort(arr.begin(), arr.end()); //O(nlogn)
    
    //start = 1, end = maxval - minval
    int start = 1, end = arr[n-1] - arr[0]; //sorted
    int ans = -1;
    while(start <= end){ //O(log(range) * n)
        int mid = start + (end - start)/2;

        if(isPossible(arr, n, c, mid)){//right
            ans = mid;
            start = mid + 1;
        }
        else{
            end = mid - 1;
        }
    }
    return ans;  
}


int main(){

    vector<int> arr = {1, 2, 8, 4, 9};
    int n = 5, c = 3;

    cout<<getDistance(arr, n, c);

    return 0;
}