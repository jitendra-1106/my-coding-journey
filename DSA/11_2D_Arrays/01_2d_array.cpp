#include<iostream>
using namespace std;

int main(){
    // matrix[row_index][column_index]
    // First index represents the row and second index represents the column.
    // Indexing in 2D arrays also starts from 0, just like 1D arrays.
    // Row and column indices both start from 0.
    
    int matrix[4][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}, {10, 11, 12}};
    int matrix1[4][3];
    int row = 4;
    int column = 3;

    // cout<<matrix[3][2]<<endl;
    // matrix[3][2] = 18;
    // cout<<matrix[3][2]<<endl;

    cout<<"matrix : "<<endl;
    for (int i = 0; i < row; i++)
    {   
        for (int j = 0; j < column; j++)
        {
            cout<<matrix[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<endl;

    cout<<"Enter elements for matrix1 : ";

    //input
    for (int i = 0; i < row; i++)
    {   
        for (int j = 0; j < column; j++)
        {
            cin>>matrix1[i][j];
        }
    }

    //output
    cout<<"matrix1 : "<<endl;
    for (int i = 0; i < row; i++)
    {   
        for (int j = 0; j < column; j++)
        {
            cout<<matrix1[i][j]<<" ";
        }
        cout<<endl;
    }

    return 0;
}


// 2D arrays are stored in contiguous memory locations.

// Row-major order:
// C++ stores elements row by row.
// First, all elements of the first row are stored,
// then all elements of the second row, and so on.
// Example: [1 2 3 4 5 6 7 8 9 10 11 12]

// Column-major order:
// Elements are stored column by column.
// First, all elements of the first column are stored,
// then all elements of the second column, and so on.
// Example: [1 4 7 10 2 5 8 11 3 6 9 12]

// C++ follows row-major order for built-in 2D arrays.