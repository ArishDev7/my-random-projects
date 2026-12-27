#include <stdio.h>
#include <string.h>

int main(){
    char CurrentUsers[5][8]={"ali","ahmed","yasser","john","hasan"}; // 8bytes with nulls 
    int UsersInDb = sizeof(CurrentUsers) / sizeof(CurrentUsers[0]);
    int *UsersInDbPtr = &UsersInDb;// --> UsersInDb bytes
    int CurrentDBsize;
    int size;
    printf("\ncurrent in DB %hd Users and each user has this amount of bytes..",*UsersInDbPtr);
    for(short int i=0;i<UsersInDb;i=i+1){
        printf("\n[%hd] user %s is using %zuBytes",i,CurrentUsers[i],strlen(CurrentUsers[i]));
    }
    for(short int x=0;x<UsersInDb;x=x+1){

        if(CurrentUsers[x]){
            size=CurrentDBsize + strlen(CurrentUsers[x]);
            CurrentDBsize=size;
        }
    }
    printf("\n[?] current database size = %dBytes",CurrentDBsize);
    return 0;
}
