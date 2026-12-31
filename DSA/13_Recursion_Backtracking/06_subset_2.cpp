#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

//leetcode = Problem no : 90(medium)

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

    int idx = i+1;
    while(idx < arr.size() && arr[idx] == arr[idx-1]) idx++;
    getAllSubsets(arr, ans, idx, allSubsets);
}

vector<vector<int>> subsetsWithDup(vector<int> &arr){
    sort(arr.begin(), arr.end());

    vector<vector<int>> allSubsets;
    vector<int> ans;

    getAllSubsets(arr, ans, 0, allSubsets);
    return allSubsets;
}


int main(){
    vector<int> arr = {1, 2, 2};

    vector<vector<int>> result = subsetsWithDup(arr);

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


// Recursion:
// A function calls itself to solve smaller subproblems.
// It does not necessarily require undoing previous changes.

// Backtracking:
// An algorithmic technique that explores different possible choices.
// It follows Choose -> Explore -> Undo to try alternative possibilities.

// Key Difference:
// Recursion is a programming technique, whereas
// Backtracking is a problem-solving technique that often uses recursion.