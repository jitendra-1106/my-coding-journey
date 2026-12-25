#include<iostream>
#include<vector>
using namespace std;

//leetcode = Problem no : 240(medium)

// Staircase Search // O(m+n)

bool searchMatrix(vector<vector<int>> &matrix, int target){ 
    int m = matrix.size(), n = matrix[0].size();

    // Start from top-right corner
    int r = 0, c = n-1;
    
    while(c >= 0 && r < m){
        if(target == matrix[r][c]){
            return true; // Target found
        }
        else if(target < matrix[r][c]){
            c--; // Move left because current column has larger elements
        }
        else{
            r++; // Move down because current row has smaller elements
        }
    }
    return false; // Target not found
}

// Time Complexity: O(m+n)
// Auxiliary Space: O(1)

int main(){
    vector<vector<int>> matrix = {{1, 4, 7, 11, 15}, {2, 5, 8, 12, 19}, {3, 6, 9, 16, 22}, {10, 13, 14, 17, 24}, {18, 21, 23, 26, 30}};
    int target = 5;

    cout<<searchMatrix(matrix, target)<<endl;
    return 0;
}

// This approach can also solve LeetCode 74, but it is less efficient than its two-step Binary Search approach.
// Staircase Search is best suited for matrices where rows and columns are sorted independently (like LeetCode 240).