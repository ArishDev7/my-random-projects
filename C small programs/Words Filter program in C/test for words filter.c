#include <stdio.h>
#include <ctype.h>
#include <string.h>
int main(){
    char userinsert[3][10]={"Hello"," ","World!"};
    char message[3][10];
    //strcpy(message[0],userinsert[0]);
    int size=sizeof(userinsert)/sizeof(userinsert[0]);
    printf("\n%zu",size);

    for(short int x=0;x<sizeof(userinsert)/sizeof(userinsert[0]);x=x+1){
        printf("\n%d",x);
        strcpy(message[x],userinsert[x]);
    }
    printf("\nMessage = %s",message);
    return 0;
}