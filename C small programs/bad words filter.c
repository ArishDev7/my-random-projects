#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdbool.h>

int main(){
    char BadWords[3][5]={"fuck","shit","damn"}; //with the null char
    char UserInsert[25];
    printf("message:>");
    scanf("%s",&UserInsert);

    for(short int x=0;x<sizeof(BadWords)/sizeof(BadWords[0]);x=x+1){
        if(!(strcmp(UserInsert,BadWords[x]))){ // always remember this rule!
            printf("\n(%hd)you cannot say %s!!",x,BadWords[x]);
        }
    }
    return 0;
}