#include<iostream>
#include<climits>
using namespace std;

//Max Row Sum
int getMaxSumR(int matrix[][3], int rows, int cols){
    int maxRowSum = INT_MIN;
    for (int i = 0; i < rows; i++)
    {
        int rowSumI = 0;
        for (int j = 0; j < cols; j++)
        {
            rowSumI += matrix[i][j];
        }
        maxRowSum = max(maxRowSum, rowSumI);
    }

    return maxRowSum;
    
}

//Max Column Sum
int getMaxSumC(int matrix[][3], int rows, int cols){
    int maxColSum = INT_MIN;
    for (int i = 0; i < cols; i++)
    {
        int colSumI = 0;
        for (int j = 0; j < rows; j++)
        {
            colSumI += matrix[j][i];
        }
        maxColSum = max(maxColSum, colSumI);
    }

    return maxColSum;
    
}


int main(){
    int matrix[4][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}, {10, 11, 12}};
    int row = 4;
    int column = 3;

    cout<<getMaxSumR(matrix, row, column)<<endl;
    cout<<getMaxSumC(matrix, row, column)<<endl;

    return 0;
}