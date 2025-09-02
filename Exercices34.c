#include <stdio.h>

int main (){
    int a , b ;
    printf("ecrire la nomber a :");
    scanf("%i",&a);
    printf("ecrire la nomber b :");
    scanf("%i",&b);
    if (a && b > 0 || a && b < 0){
        printf("la nomber a et b est positif \n");
    }else if (a && b < 0){
        printf("la nomber a et b est negatif \n");
    }else{
        printf("la nomber a et b est zero \n");
    }
}