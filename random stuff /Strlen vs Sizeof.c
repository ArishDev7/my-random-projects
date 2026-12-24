#include <stdio.h>
#include <string.h>
int main(){
    char Name[500]= "Storm";
    printf("the name %s has - > %zu letters",Name,strlen(Name));
    printf("\nthe name %s uses %zuBytes!",Name,sizeof(Name));
} 
