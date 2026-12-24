#include <stdio.h>
int main(){
    short int MyNumbers[]={11,23,45,67};
    printf("%hd\n",MyNumbers[0]);
    
    short int MyNums[3];
    MyNums[0] = 23;
    MyNums[1] = 34;
    MyNums[2] = 45;
    MyNums[3] = 56;
    
    printf("%hd\n",MyNums[2]);
    
   // short int size = sizeof(MyNums[0]);
   // printf("%hd",size);
    return 0;
}
