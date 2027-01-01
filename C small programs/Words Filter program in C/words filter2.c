#include <stdio.h>
#include <string.h>

int main(){

    char source[] = "hello ,world!";
    char destination[25];

    for(int x=0;x<sizeof(source)/sizeof(source[0]);x=x+1){
        if(source[x] != '\0'){
            destination[x] = source[x];
        }
        if(source[x] == '\0'){
            continue;
        }
    }
    //for(int i=0;i<sizeof(destination)/sizeof(destination[0]);i=i+1){
    //    printf("%s",destination[i]);
    //}
    printf(destination);

    return 0;
}

