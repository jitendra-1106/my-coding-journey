#include<iostream>
using namespace std;

// While passing a 2D array to a function, we must specify the number of columns.
// The compiler needs the column size to calculate the memory location of each element.
// Row size is optional because it is passed separately.

bool linearSearch(int mat[][3], int r, int c, int key){
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            if(mat[i][j] == key){
                return true;
            }
        }
    }
    return false;  
}


int main(){

    int matrix[4][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}, {10, 11, 12}};
    int row = 4;
    int column = 3;

    cout<<linearSearch(matrix, row, column, 7)<<endl;

    return 0;
}