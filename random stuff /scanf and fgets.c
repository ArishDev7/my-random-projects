#include <stdio.h>
int main(){
    int age;
    printf("\n(line4)please enter ur age:"); //single input value via scanf()
    scanf("%d",&age);
    printf("\n(line7)ur age is %d *Under scanf single input",age); 
    char FathersFirstName[20];
    int fathersAge;
    printf("\n(line9) please insert ur father first name and age:");
    scanf("%s %d",&FathersFirstName,&fathersAge);
    printf("\n(line11) fathers first name: %s age: %d *Under scanf multi input",FathersFirstName,fathersAge);//multi input via scanf
    char FullGovName[30];
    printf("\n(line13) full goverment name:");
    fgets(FullGovName,sizeof(FullGovName),stdin); // idk whats wrong here but i got no time for it rn its 3:56AM
    printf("(line15) full goverment name -: %s *under fgets formula",FullGovName);
    
    
    
    return 0;
}
