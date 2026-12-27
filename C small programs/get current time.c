//source -> https://stackoverflow.com/questions/5141960/get-the-current-time-in-c
#include <stdio.h>
#include <time.h>

int main(){
    time_t CurrentTime; // new var datatype working with CurrentTime
    struct tm * timeInfo; // create a new structer (timeInfo)
    time(&CurrentTime); //use time and get the raw address (pointer) for CurrentTime 
    timeInfo = localtime(&CurrentTime); // same as before we got the raw memory address of the next var
    printf("\n(info) raw time data as a memory address :%s",&CurrentTime);
    printf("\n(info) current time %s",asctime(timeInfo));
    return 0;

}