#include <stdio.h>
int main(){
    short int i;
    //Number of elements = size of one value * how many values in the array / size of one value 
    int Array1[] = {1,2,3,4,5}; // ==4bytes x 5elements = 20Bytes of data
    short int Array2[] = {1,2,3,4,5}; // ==2Bytes x 5Elements = 10Bytes of data, thats 50% off!!
    printf("Array1(int) size -> %zuBytes\nArray2(short int) size -> %zuBytes",sizeof(Array1),sizeof(Array2));
    
    //reading it
    short int length = sizeof(Array1) / sizeof(Array1[0]);
    short int length2 = sizeof(Array2) / sizeof(Array2[0]);
    printf("\nthe len of Array1 = %hd Elements",length);
    printf("\nthe len of Array2 = %hd Elements",length2);
    
    //loop through it in two ways
    //the fixed way
    for(i=0;i<5; i++){
        printf("\nlooping in Array1(fixed way) -> %d",Array1[i]);
    }
    //the sizeof formula way (more felxable!)
    for(i=0;i<length2;i++){
        printf("\nlooping in Array2(sizeof formula) -> %i",Array2[i]);
    }
    return 0;
}
