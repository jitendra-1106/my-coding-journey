#include<iostream>
#include<vector>
using namespace std;

//leetcode = Problem no : 238(medium)

// Passing a vector by value creates a separate copy, which takes O(n) extra space.
// vector<int>& nums: Passes the original vector by reference without creating a copy.
// const vector<int>& nums: Avoids copying and prevents the function from modifying the original vector.

//Divide method  //O(n)
// Division approach: Calculate the product of all elements, then divide it by each element.
// This approach fails when the array contains 0 (division by zero).
// The total product may also exceed the int range.
// LeetCode 238 does not allow division.
vector<int> productExceptself(vector<int> &nums, int n){
    int product = 1;
    vector<int> ans(n, 1);
    for (int i = 0; i < n; i++)
    {
        product *= nums[i];
    }
    
    for (int i = 0; i < n; i++)
    {
        ans[i] = product/nums[i];
    }
    return ans;
}

//Brute force approach //O(n^2)
vector<int> productExceptSelf(vector<int> &nums, int n){
    vector<int> ans;
    for (int i = 0; i < n; i++)
    {
        int product = 1;
        for (int j = 0; j < n; j++)
        {
            if(i != j){
                product *= nums[j];
            }
        }
        ans.push_back(product);
    }
    return ans;
}
/*
    vector<int> ans(n, 1);
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if(i != j){
                ans[i] *= nums[j];
            }
        }
    }
    return ans;
}
*/

// Optimal approach  //O(n)  //space complexity : O(n)
vector<int> ProductExceptSelf(vector<int> &nums, int n){  // O(n+n+n) = O(3n) = O(n)
    vector<int> ans(n, 1);
    vector<int> prefix(n, 1);
    vector<int> suffix(n, 1);

    //Prefix : O(n)
    for (int i = 1; i < n; i++)
    {
        prefix[i] = prefix[i-1] * nums[i-1];
    }

    //suffix : O(n)
    for (int i = n-2; i >= 0; i--)
    {
        suffix[i] = suffix[i+1] * nums[i+1];
    }

    //ans : O(n)
    // ans[i] = prefix[i] * suffix[i];
    for (int i = 0; i < n; i++)
    {
        ans[i] = prefix[i] * suffix[i];
    }
    return ans;  
}

// Optimal approach  //O(n)  //space complexity : O(1)(excluding output vector)
vector<int> ProductexceptSelf(vector<int> &nums, int n){ //O(n+n) = O(2n) = O(n) 
    vector<int> ans(n, 1);
    
    //also use prefix variable
    for (int i = 1; i < n; i++)
    {
        ans[i] = ans[i-1] * nums[i-1];
    }

    int suffix = 1;
    for (int i = n-2; i >= 0; i--)
    {
        suffix *= nums[i+1];
        ans[i] *= suffix;
    }
    return ans;  
}
// Output vector takes O(n) space, but auxiliary space is O(1), excluding the output vector.

int main(){
    vector<int> nums = {1, 2, 3, 4};
    int n = nums.size();

    cout<<"ans array/vector by devide method is : ";
    vector<int> ans = productExceptself(nums, n);
    for(int val : ans){
        cout<<val<<" ";
    }

    cout<<endl;
    
    cout<<"ans array/vector by Brute force approach is : ";
    vector<int> ans1 = productExceptSelf(nums, n);
    for(int val : ans1){
        cout<<val<<" ";
    }

    cout<<endl;

    cout<<"ans array/vector by Optimal approach is : ";
    vector<int> ans2 = ProductExceptSelf(nums, n);
    for(int val : ans2){
        cout<<val<<" ";
    }

    cout<<endl;

    cout<<"ans array/vector by Optimal approach is with constant space complexity : ";
    vector<int> ans3 = ProductexceptSelf(nums, n);
    for(int val : ans3){
        cout<<val<<" ";
    }

    return 0;
}


// Pass by value: Creates a copy of the vector, taking O(n) extra space.
// Pass by reference (&): Uses the original vector without creating a copy; allows modification.
// Pass by const reference (const &): Avoids copying and prevents modification of the original vector.
// Passing vectors by value is valid, but passing by reference is more memory-efficient when a copy is not needed.