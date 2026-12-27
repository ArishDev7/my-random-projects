#include <stdio.h>
#include <string.h>

// ill try to use as less as memory as i can.
int main(){
    char CurrentUsers[5][8]={"ali","ahmed","yasser","john","hasan"}; // 8bytes with nulls 
    short int UsersInDb = sizeof(CurrentUsers) / sizeof(CurrentUsers[0]);
    short int *UsersInDbPtr = &UsersInDb;// --> UsersInDb bytes
    short int CurrentDBsize;
    short int size;
    printf("\ncurrent in DB %hd Users and each user has this amount of bytes..",*UsersInDbPtr);
    for(short int i=0;i<UsersInDb;i=i+1){
        printf("\n[%hd] user %s is using %zuBytes",i,CurrentUsers[i],strlen(CurrentUsers[i]));
    }
    for(short int x=0;x<UsersInDb;x=x+1){

        if(strlen(CurrentUsers[x])){
            size=CurrentDBsize + strlen(CurrentUsers[x]); // ???
            CurrentDBsize=size;
        }
    }
    printf("\n[?] current database size = %hdBytes",CurrentDBsize);
    return 0;
}
