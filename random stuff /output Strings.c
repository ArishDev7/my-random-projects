#include <stdio.h>
int main(){
    printf("generating the word.. ");
    char greetings[]="Hello, World!";
    short int length = sizeof(greetings) / sizeof(greetings[0]);
    int is_it;
    for(is_it =0;is_it < length; ++is_it){
        printf("%c",greetings[is_it]);
    }
    return 0;
}
