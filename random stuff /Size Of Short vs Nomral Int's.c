#include <stdio.h>
int main(){
    short int ShortInt;
    int Int;
    
    int ReadShort=sizeof(ShortInt);
    int ReadNormal=sizeof(Int);
    
    printf("Short -> %dBytes\nNormal -> %iBytes",ReadShort,ReadNormal);
    return 0;
}
/*
Short -> 2Bytes
Normal -> 4Bytes
*/
