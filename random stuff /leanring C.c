#include <stdio.h>
int main(){
    int i,j;
    
    for(i = 1; i<=2; ++i){
        printf("Outer loop -> %d\n",i);
        for(j = 1; j<=3; ++j){
            printf("Inner Loop -> %d\n",j);
            
        }
    }
    
    
    return 0;
}
