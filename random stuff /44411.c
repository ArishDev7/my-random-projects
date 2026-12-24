#include <stdio.h>
#include <ctype.h>
#include <string.h>
int main(){         //   0   1    2    3  list count
    char List1[4][25]={"F0","F1","F2","F3 changeable"};
    int i;
    for(i=0;i<4;i++){
        printf("%s\n",List1[i]);
    }
    //add?
    strcpy(List1[3],"F3 New");
    
    for(i=0;i<4;i++){
        printf("\nNew %s",List1[i]);
    }
    

/*
Note: The new string must fit in the row. "Mango" needs 6 characters (5 letters and \0), so it fits in 10. "Watermelon" needs 11, so it does not.
*/

//Example
    char invited[5][11] = {"Ahmed","Ali","Yasser","Sarah","Noor"};
    char arrived[6][11] = {"Ahmed","Ali","Yasser","Sarah","Noor","Saba"};
    int found=0;
    char new[]="Saba";
    
    int x;
    int we_want= sizeof(invited) / sizeof(invited[0]);
    int we_got = sizeof(arrived) / sizeof(arrived[0]);
    int the_new_one=we_got % we_want;
    
    printf("\nwe made it for %d but we got %d! who is the %d guy?",we_want,we_got,the_new_one);
    for(x=0;x<5;i++){
        if(strcmp(arrived[x],new)){
            found=1;
            break;
        }         
    }
    if(found){
        printf("\n%s is not in the guest list!",new);
    }else{
        printf("\n%s is on the guest list!",new);
    }
    
    
    return 0;

}
