#include <stdio.h>
#include <string.h>

int main(){
    char UserInsert[]="hello world!";
    char Message[25][25];
    char CollectedStrings[25];
    int size = strlen(UserInsert);
    printf("\nstrlen(%d)",size);

    for(int x=0;x<size;x=x+1){
        char data = UserInsert[x];
        if(!(data == " ")){
            strcat(CollectedStrings,data);
        }
        if(CollectedStrings == size){
            for(int x=0;x<size;x=x+1){
                Message[x][25];
                printf("%s",Message[x]);
            }
        }
    }

    return 0;
}