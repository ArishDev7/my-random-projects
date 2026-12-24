#include <stdio.h>
int main(){
    short int UserCount = 3;
    char Users[3][15]=
    {
        "Storm","Shankosy","Abo 7amed"
    };
    
    short int Count = sizeof(Users) / sizeof(Users[0]);
    short int i;
    
    printf("we have %hd users in current DataBase\nprinting users..\n",Count);
    for(i=0;i<UserCount;i++){
        printf("%d-%s\n",i,Users[i]);
    }
    
    
    
}
