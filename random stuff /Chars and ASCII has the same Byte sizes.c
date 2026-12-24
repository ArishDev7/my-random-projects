#include <stdio.h>
int main(){
    char CapA = 65; //ASCII code for uppercase a
    char CapaLetter = 'A'; 
    
    const int READSIZEOFASSCI = sizeof(CapA);
    const int READSIZEOFLETTER = sizeof(CapaLetter);
    
    printf("CapA=%c & CapaLetter=%c\nAscii :%dBytes \nLetterChar:%dBytes",CapA,CapaLetter,READSIZEOFASSCI,READSIZEOFLETTER);
    
    return 0;
}
/*
CapA=A & CapaLetter=A
Ascii :1Bytes 
LetterChar:1Bytes
*/
