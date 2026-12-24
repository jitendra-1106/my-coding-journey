#include<iostream>
using namespace std;

/*
int diagonalSum(int mat[][4], int n){ //O(n^2)
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if(i == j){
                sum += mat[i][j];
            }
            else if(j == n-i-1){
                sum += mat[i][j];
            }
        }
    }
    return sum;
}
*/

// Optimized Approach: Instead of checking every element using nested loops,
// directly access both diagonal elements in a single loop.
// This reduces Time Complexity from O(n^2) to O(n).

int diagonalSum(int mat[][4], int n){ //O(n)
    int sum = 0;

    // Primary diagonal: row index = column index(j = i)
    // Secondary diagonal: column index = n - i - 1(j = n-i-1)

    for (int i = 0; i < n; i++)
    {   
        sum += mat[i][i]; // Add primary diagonal element

        // Avoid counting the middle element twice in odd-sized matrices
        if(i != n-i-1){
            sum += mat[i][n-i-1]; // Add secondary diagonal element
        }
    }
    return sum;
}


int main(){
    int matrix[4][4] = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}, {13, 14, 15, 16}};

    cout<<diagonalSum(matrix, 4)<<endl;
    return 0;
}