#include<iostream>
#include<vector>
using namespace std;

//Brute force approach // O(n^2)
vector<int> pairSum(vector<int> nums, int target){
    int n = nums.size();
    vector<int> ans;

    for (int i = 0; i < n; i++)
    {
        for (int j = i+1; j < n; j++)
        {
            if(nums[i] + nums[j] == target){
                ans.push_back(i);
                ans.push_back(j);
                return ans;
            }
        }  
    }
    return ans;
    
}

//Optimal approach (2 Pointer's approach) // O(n)
vector<int> PairSum(vector<int> nums, int target){
    int n = nums.size();
    vector<int> ans;

    int i = 0, j = n - 1;
    while(i < j){
        if(nums[i] + nums[j] > target){
            j--;
        }
        else if(nums[i] + nums[j] < target){
            i++;
        }
        else{
            ans.push_back(i);
            ans.push_back(j);
            return ans;
        }
    }   
    return ans;
    
}
// Two Pointer approach works on a sorted array/vector.
// If the vector is not sorted, this approach may give incorrect results.


//By array:
/*
void pairSum(int arr[], int n, int target){
    int i = 0, j = n - 1;

    while(i < j){
        if(arr[i] + arr[j] > target){
            j--;
        }
        else if(arr[i] + arr[j] < target){
            i++;
        }
        else{
            cout<<"Pair found at indexes: "<<i<<", "<<j<<endl;
            return;
        }
    }
    cout<<"No pair found"<<endl;
}
*/

// Vector allows dynamic insertion using push_back(), so we can store indexes and return the vector to another vector.
// Arrays have fixed size, so here we directly print the indexes using cout.


int main(){
    
    vector<int> nums = {2, 7, 11, 15};
    int target = 9;

    cout<<"By Brute force approach : ";
    vector<int> ans = pairSum(nums, target);
    for(int val : ans){
        cout<<val<<" ";
    }
    cout<<endl;

    cout<<"By Optimal approach : ";
    vector<int> ans1 = PairSum(nums, target);
    for(int val : ans1){
        cout<<val<<" ";
    }

    return 0;
}