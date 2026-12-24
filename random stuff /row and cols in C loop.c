#include <stdio.h>
int main(){
    short int row,col;
    short int matrix[2][3] = {{1,2,3},{4,5,6}};
    for(row = 0; row < 2; row++){
        for(col = 0; col < 3; col++){
            printf("%hd\n",matrix[row][col]);
        }
    }
    
    return 0;
}
