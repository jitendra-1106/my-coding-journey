#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

//leetcode = Problem no : 560(medium)
// Subarray Sum Equals K

//Brute force approach //TC: O(n^2), SC: O(1)
int subArraySum(vector<int> &arr, int k){
    int n = arr.size();
    int count = 0;

    for (int i = 0; i < n; i++)
    {
        int sum = 0;
        for (int j = i; j < n; j++)
        {
            sum += arr[j];
            if(sum == k) count++;
        }   
    }
    return count;
}

//Optimal approach(Prefix Sum) //TC: O(n), SC: O(n)
int subArrSum(vector<int> &arr, int k){
    int n = arr.size();
    int count = 0;
    vector<int> prefixSum(n, 0);
    
    prefixSum[0] = arr[0];
    for (int i = 1; i < n; i++)
    {
        prefixSum[i] = prefixSum[i-1] + arr[i];
    }

    unordered_map<int, int> m; //PS, freq

    for (int j = 0; j < n; j++)
    {
        if(prefixSum[j] == k) count++;
        
        int val = prefixSum[j] - k;
        if(m.find(val) != m.end()){
            count += m[val];
        }

        if(m.find(prefixSum[j]) == m.end()){
            m[prefixSum[j]] = 0;
        }
        m[prefixSum[j]]++;
    }
    return count;
}


int main(){
    vector<int> arr = {9, 4, 20, 3, 10, 5};
    int k = 33;

    cout<<subArraySum(arr, k)<<endl;
    cout<<subArrSum(arr, k)<<endl;

    return 0;
}