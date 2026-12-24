#include <stdio.h>
int main(){
    int j,i;
    for(i = 1; i <= 5; ++i){ // i == 2 from the start after ++i
        for(j = 1; j <= 5; ++j){ // i 
            printf("i=%d multiply by j=%d is equal to %d\n",i,j,i * j);
        }
    }
    
    return 0;
}
