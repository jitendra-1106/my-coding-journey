#include<iostream>
#include<vector>
using namespace std;

//leetcode = Problem no : 54(medium)
//Spiral Order //O(m*n)
vector<int> spiralOrder(vector<vector<int>> &matrix){
    int m = matrix.size(), n = matrix[0].size();

    int srow = 0, scol = 0, erow = m-1, ecol = n-1;
    vector<int> ans;

    while(srow <= erow && scol <= ecol){
        // Top: Left to Right
        for (int j = scol; j <= ecol; j++)
        {
            ans.push_back(matrix[srow][j]);
        }

        // Right: Top to Bottom
        for (int i = srow+1; i <= erow; i++)
        {
            ans.push_back(matrix[i][ecol]);
        }

        // Bottom: Right to Left
        for (int j = ecol-1; j >= scol; j--)
        {
            if(srow == erow){
                break; // Avoid revisiting the same row
            }
            ans.push_back(matrix[erow][j]);
        }

        // Left: Bottom to Top
        for (int i = erow-1; i >= srow+1; i--)
        {
            if(scol == ecol){
                break; // Avoid revisiting the same column
            }
            ans.push_back(matrix[i][scol]);
        }
        
        // Move boundaries inward for the next spiral layer
        srow++, erow--, scol++, ecol--;
    }
    return ans;
}

// Time Complexity: O(m*n)
// Auxiliary Space: O(1) excluding output vector

int main(){
    vector<vector<int>> matrix = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}, {13, 14, 15, 16}};

    vector<int> ans = spiralOrder(matrix);
    for(int val : ans){
        cout<<val<<" ";
    }

    return 0;
}