#include<iostream>
#include<vector>
using namespace std;

//leetcode = Problem no : 74(medium)

//Brute force approach : Linear Search //O(m*n)

//Optimal approach : Binary Search //O(log(m*n))
bool searchInRow(vector<vector<int>> &matrix, int target, int midRow){
    int n = matrix[0].size(); // Total number of columns
    int start = 0, end = n-1; // Search range within the selected row

    while(start <= end){
        int mid = start + (end - start)/2;
        if(target == matrix[midRow][mid]){
            return true; // Target found
        }
        else if(target > matrix[midRow][mid]){
            start = mid+1; // Search in the right half
        }
        else{
            end = mid-1; // Search in the left half
        }
    }
    return false; // Target not found in this row
}

bool searchRow(vector<vector<int>> &matrix, int target){
    // Binary Search on rows to find the possible row containing the target
    int m = matrix.size(), n = matrix[0].size();

    int startRow = 0, endRow = m-1;
    while(startRow <= endRow){

        int midRow = startRow + (endRow - startRow)/2;

        // Check whether target lies within the range of the current row
        if(target >= matrix[midRow][0] && target <= matrix[midRow][n-1]){
            return searchInRow(matrix, target, midRow);
        }
        else if(target > matrix[midRow][n-1]){ //down => right
            startRow = midRow + 1;  // Target can be in the lower rows
        }
        else{ //up => left
            endRow = midRow - 1; // Target can be in the upper rows
        }
    }
    return false; // Target not present in the matrix
}

// Time Complexity: O(log m + log n) => O(log(m*n))
// Auxiliary Space: O(1)


int main(){
    vector<vector<int>> matrix = {{1, 3, 5, 7}, {10, 11, 16, 20}, {23, 30, 34, 60}};
    int target = 34;

    cout<<searchRow(matrix, target)<<endl;
    return 0;
}