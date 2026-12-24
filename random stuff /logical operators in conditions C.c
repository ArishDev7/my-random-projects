#include <stdio.h>
#include <stdbool.h>
int main(){
    short int a = 50, b = 125, c = 500;
    if(a < b && c > a){ // 1 & 1   -> AND
        printf("both conditions are true.\n");
    }
    if(a > b || c > a){ // 0 & 1   -> OR
        printf("at least one of them is true.\n");
    }
    if(!(a > b)){ // its 0 but we used  -> NOT to revers it to 1 so we can activate the condition
       printf("THE CONDITION IS ACTIVATE DUE TO REVERSING THE OUTPUT FROM 0 TO 1\n");
    }
    
    //Example
    const bool isLoggedIn = true;
    const bool isAdmin = false;
    short int SecLevel = 2; // 3 is the highest
    
    if (isLoggedIn && (isAdmin || SecLevel <=2)){
        printf("logged in!\n");
    }else{
        printf("you cannot log in!\n");
    }
    return 0;
}
