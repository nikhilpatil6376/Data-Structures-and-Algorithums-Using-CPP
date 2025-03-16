#include <iostream>
using namespace std;

int getMaxRowSum(int mat[][3], int row, int col){
    int maxRowSum = INT16_MIN;
    for(int i = 0; i < row; i++){
        int rowSum = 0;
        for(int j = 0; j < col; j++){
            rowSum += mat[i][j];
        }
        maxRowSum = max(rowSum, maxRowSum);
    }
    return maxRowSum;
}

int getMaxColSum(int mat[][3], int row, int col){
    int maxColSum = INT16_MIN;
    for(int i = 0; i < row; i++){
        int colSum = 0;
        for(int j = 0; j < col; j++){
            colSum += mat[j][i];
        }
        maxColSum = max(colSum, maxColSum);
    }
    return maxColSum;
}

int getDiagonalSum (int mat[][3], int n){
    //Primary Diagonal: j = i;
    //Secondary Diagoanl: j = n-i-1

    int sum = 0;

    //Brute Force Approach
    // for(int i = 0; i < n; i++){
    //     for(int j = 0; j < n; j++){
    //         if(i == j){
    //             sum += mat[i][j];
    //         }else if(j == n-i-1){
    //             sum += mat[i][j];
    //         }
    //     }
    // }

    //Optimized Approach
    for(int i = 0; i < n; i++){
        sum += mat[i][i];
        if(i != n-i-1){ //Skip Common Diagonal Element
            sum += mat[i][n-i-1];
        }
    }

    return sum;
}


int main(){
    int matrix[3][3] = {{1,2,3}, {4,5,6}, {7,8,9}};
    int row = 3, col = 3, key = 6;
    int n = 3;
    //cout<<getMaxRowSum(matrix, row, col);
    //cout<<getMaxColSum(matrix, row, col);
    cout<<getDiagonalSum(matrix, n);
    return 0;
}