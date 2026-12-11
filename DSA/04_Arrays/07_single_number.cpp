#include<iostream>
#include<vector>
using namespace std;

//leetcode = Problem no : 136(easy)

int singleNumber(vector<int> &nums){

    int ans = 0;  // n ^ 0 = n

    for(int val : nums){
        ans = ans ^ val; // n ^ n = 0
    }
    return ans;
}

int main(){

    vector<int> nums = {4, 1, 2, 5, 2, 1, 5};

    cout<<"The single/unique number is : "<<singleNumber(nums)<<endl;

    return 0;
}



// Arrays decay into pointers when passed to functions, allowing changes to affect the original array.
// STL containers (like vector) are passed by value by default, creating a copy.
// To avoid unnecessary copying and work with the original container, pass it using reference (&).
// Use const vector<int>& when you want to avoid copying the vector
// and access the original vector without modifying its elements.
// Reference (&) = Original vector access, Const = Modification not allowed