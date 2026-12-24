#include <stdio.h>
int main(){
    int MyNumbers[]={3,1,-34,44,21,0,5,0,};
    int MyLen = sizeof(MyNumbers) / sizeof(MyNumbers[0]);
    int i;
    for(i = 0; i < MyLen; i++){
        if(MyNumbers[i] < 0){
            continue;
        }
        if(MyNumbers[i] == 0){
            break;
        }
    printf("My number -> %d\n",i);
    }
    
    
    return 0;
}
