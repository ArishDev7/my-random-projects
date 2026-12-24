#include <stdio.h>
int main(){
    short int matrix[2][3] = {{1,3,67},{5,4,6}};
    short int matrix2[2][3] = {{1,2,3},{4,5,6}};
    /*  
      _______________________
     | col0 |col1  | col2 |
row 0|  1   |  3   |  67  |
row 1|  5   |  4   |  6   |
------------------------------
    */
    
    printf("%hd\n",matrix[0][2]);
    matrix2[1][1]=10; //insted of 5;
    printf("%hd\n",matrix2[1][1]);
    return 0;
}
