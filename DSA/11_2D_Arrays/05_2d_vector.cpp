#include<iostream>
#include<vector>
using namespace std;

int main(){

    // Each inner vector represents a row. All rows can have different sizes
    // because vectors are dynamically resizable.
    vector<vector<int>> matrix = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};

    // Also valid: 2D vectors allow different numbers of elements in each row.
    // vector<vector<int>> matrix = {{1, 2, 3}, {4, 5, 6, 10, 11}, {7, 8, 9}}; 

    // matrix.size() returns the total number of rows.
    // matrix[i].size() returns the number of elements in the current row.
    // Using matrix[i].size() allows each row to have a different number of elements.
    //Rows = matrix.size()
    //Cols = matrix[i].size()

    // Outer loop traverses rows, and inner loop traverses elements of each row.
    for (int i = 0; i < matrix.size(); i++)
    {
        for (int j = 0; j < matrix[i].size(); j++)
        {
            cout<<matrix[i][j]<<" ";
        }
        cout<<endl;
    }
    
    return 0;
}