#include<iostream>
#include<vector>
using namespace std;

//leetcode = Problem no : 46(medium)

// Permutations of an Array/String //TC: O(n!*n), SC: O(n!+n)=O(n!)
void getPermutation(vector<int> &arr, int idx, vector<vector<int>> &ans){

    if(idx == arr.size()){
        ans.push_back({arr});
        return;
    }
    
    for (int i = idx; i < arr.size(); i++)
    {
        swap(arr[idx], arr[i]); //idx place => ith element choice
        getPermutation(arr, idx+1, ans);

        swap(arr[idx], arr[i]);//Backtracking
    }
    
}
vector<vector<int>> permutation(vector<int> &arr){
    vector<vector<int>> ans;

    getPermutation(arr, 0, ans);
    return ans;
}

int main(){
    vector<int> arr = {1, 2, 3};

    vector<vector<int>> result = permutation(arr);

    for (int i = 0; i < result.size(); i++)
    {
        for (int j = 0; j < result[i].size(); j++)
        {
            cout<<result[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}