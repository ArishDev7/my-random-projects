#include <stdio.h>
#include <stdbool.h>
int main(){
    const short int AGE= 18;
    const bool IS_CITIZEN = true;
    
    if(AGE >=18){
        printf("you are old to vote!\n");
        if(IS_CITIZEN != 1){
            printf("YOU CANNOT VOTE!\n");
        }else if(IS_CITIZEN == 1){
            printf("you can vote!\n");
        }
    }
    return 0;
}
