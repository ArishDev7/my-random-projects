#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdbool.h>

int main(){
    char BadWords[3][5]={"fuck","shit","damn"}; //with the null char
    char Message[25][25];
    char UserInsert[25];
    printf("message:>");
    //scanf("%s",&UserInsert); // better using fgets 
    fgets(UserInsert,sizeof(UserInsert),stdin);
    printf("\nmessage -> %s",UserInsert);
    for(short int i;i<sizeof(UserInsert);i=i+1){
        /* 
        read every letter in the UserInsert and everytime you find a null then add the last letters to
        the Message Array so we can re-read every single word so we can filter it
        */
    }
    for(short int x=0;x<sizeof(BadWords)/sizeof(BadWords[0]);x=x+1){
        if(!(strcmp(UserInsert,BadWords[x]))){ // always remember this rule!
            printf("\n(%hd)you cannot say %s!!",x,BadWords[x]);
        }
    }
    return 0;
}
