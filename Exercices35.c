#include <stdio.h>

int main (){
    int age;
    printf("Enter your age: ");
    scanf("%d", &age);
    if (0 < age && age < 6 ){
        printf("baby \n");
    }
    else if ( 6 <= age && age <= 8)
    {
        printf("poussine \n");
    }
    else if (9 <= age && age <= 10)
    {
        printf("pupille \n");
    }
    else if ( age >= 11 && age <= 12)
    {
        printf("minime \n");
    }else if (age > 12)
    {
        printf("cadet \n");
    }else {
        printf("errore age \n");
    }
    
}
