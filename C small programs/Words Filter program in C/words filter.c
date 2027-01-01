#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdbool.h>

int main(){
    char BadWords[3][5]={"fuck","shit","damn"}; //filter
    char Message[25][25];//a box for what user insert
    char UserInsert[25][25]; //what did the user insert
    printf("\nmessage:>");
    //scanf("%s",&UserInsert); // better using fgets 
    fgets(UserInsert,sizeof(UserInsert),stdin);
    printf("\nmessage -> %s the size=%zuBytes ",UserInsert,sizeof(UserInsert)/sizeof(UserInsert[0]));

    for(short int i=0;i<sizeof(UserInsert)/sizeof(UserInsert[0]);i=i+1){
        strcpy(Message[i],UserInsert[i]);//store everything from userinsert to message
        /* 
        read every letter in the UserInsert and everytime you find a null ==\0 then add the last letters to
        the Message Array so we can re-read every single word so we can filter it
        */}
    for(short int x=0;x<sizeof(BadWords)/sizeof(BadWords[0]);x=x+1){
        if(strcmp(Message[x],BadWords[x])){ // always remember this rule!
            printf("\n(%hd)you cannot say %s!!",x,BadWords[x]);
        }
    }
    return 0;
}