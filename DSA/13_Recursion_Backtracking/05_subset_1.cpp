#include<iostream>
#include<vector>
using namespace std;

//leetcode = Problem no : 78(medium)

//TC: O(n * 2^n)
void getAllSubsets(vector<int> &arr, vector<int> &ans, int i, vector<vector<int>> &allSubsets){
    if(i == arr.size()){
        // allSubsets.push_back({ans});
        allSubsets.push_back(ans);
        return;
    }

    //include
    ans.push_back(arr[i]);
    getAllSubsets(arr, ans, i+1, allSubsets);

    //exclude
    ans.pop_back();
    getAllSubsets(arr, ans, i+1, allSubsets);
}

vector<vector<int>> subSets(vector<int> &arr){
    vector<vector<int>> allSubsets;
    vector<int> ans;
    getAllSubsets(arr, ans, 0, allSubsets);

    return allSubsets;
}

/*
void printAllSubsets(vector<int> &arr, vector<int> &ans, int i){
    if(i == arr.size()){
        for(int val : ans){
            cout<<val<<" ";
        }
        cout<<endl;
        return;
    }

    //include
    ans.push_back(arr[i]);
    printAllSubsets(arr, ans, i+1);

    //exclude
    ans.pop_back();
    printAllSubsets(arr, ans, i+1);
}
*/

int main(){
    vector<int> arr = {1, 2, 3};
    vector<int> ans; //store subsets

    // printAllSubsets(arr, ans, 0);

    vector<vector<int>> result = subSets(arr);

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