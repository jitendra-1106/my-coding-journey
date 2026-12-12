#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

//leetcode = Problem no : 169(easy)

//Brute force approach // O(n^2)
/*
int majorityElement(int nums[], int n){
    for (int i = 0; i < n; i++)
        {
            int freq = 0;
            for (int j = 0; j < n; j++)
            {
                if(nums[i] == nums[j]){
                    freq++;
                }
            }
            if(freq > (n/2)){
                return nums[i];
            }
            
        }
    return -1;
}
*/
int majorityElement(vector<int> nums, int n){
    for(int val : nums){
        int freq = 0;
        for(int ele : nums){
            if(val == ele){
                freq++;
            }
        }
        if(freq > (n/2)){
            return val;
        }
    }
    
    return -1;
}


//Optimized approach // O(nlogn) = O(nlogn + n)
int MajorityElement(vector<int> nums, int n){
    
    if(n == 0) return -1;// Handle empty vector to avoid accessing nums[0] when no elements exist.

    //sort the vector/array // O(nlogn)
    sort(nums.begin(), nums.end());
    
    //frequency count // O(n)
    int ans = nums[0], freq = 1;
    for (int i = 1; i < n; i++)
    {
        if(nums[i] == nums[i-1]){
            freq++;
            ans = nums[i];
        }
        else{
            freq = 1;
            ans = nums[i];
        }
        if(freq > (n/2)){
            return ans;
        }
    }
    return -1;
    
}

// Moore's Voting Algorithm works on the cancellation idea:
// A majority element occurs more than n/2 times, so even if different elements cancel out its occurrences, the majority element will still remain.
// Same elements increase frequency, different elements decrease it.
// When frequency becomes 0, choose a new candidate.

//Moore's voting algorithm // O(n)
int Majorityelement(vector<int> nums, int n){
    if(n == 0) return -1; // Handle empty vector.

    int freq = 0, ans = 0;
    for (int i = 0; i < n; i++)
    {
        if(freq == 0){
            ans = nums[i];
        }
        if(ans == nums[i]){
            freq++;
        }
        else{
            freq--;
        }

    } 
    // Check whether the candidate is actually a majority element (occurs more than n/2 times) or Not.
    int count = 0;
    for(int val : nums){
        if(val == ans){
            count++;
        }
    }
    if(count > (n/2)){
        return ans;
    }
    else {
        return -1;
    } 
}

int main(){
    // int nums[] = {1, 2, 1, 1, 2};
    // int n = sizeof(nums) / sizeof(int);

    vector<int> nums = {1, 2, 1, 1, 2};
    int n = nums.size();


    cout<<"Majority element by Brute force approach is : "<<majorityElement(nums, n)<<endl;
    cout<<"Majority element by Optimized approach is : "<<MajorityElement(nums, n)<<endl;
    cout<<"Majority element by Most Optimized approach(moore's voting algorithm) is : "<<Majorityelement(nums, n)<<endl;

    return 0;
}

