#include <iostream>
using namespace std;

pair<int,int> linearSearch(int matrix[][3], int row, int col, int key){
    for(int i = 0; i < row; i++){
        for(int j = 0; j < col; j++){
            if(matrix[i][j] == key){
                return {i, j};
            }
        }
    }
}

int main(){
    int matrix[3][3] = {{1,2,3}, {3,4,5}, {6,7,8}};

    int row = 3, col = 3, key = 6;

    pair<int, int> p;

    p = linearSearch(matrix,row,col,key);

    cout << p.first << "," << p.second << endl;
    
    return 0;
}