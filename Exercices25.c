#include <stdio.h>

int main (){
    float a , b ;
    printf("ecrire la nomber a :");
    scanf("%f",&a);
    printf("ecrire la nomber b :");
    scanf("%f",&b);
    if (a >b){
        printf("la max de a et b est : %.2f \n ",a);
        printf("la max de a et b est b = %.2f \n ",a);
    }else if (b>a)
    {
        printf("la max de a et b est : %.2f \n ",b);
        printf("la max de a et b est b = %.2f \n ",b);
    }else{
        printf("la nomber a = %.2f et a b = %.2f sont egale \n",a,b);
    }
    

}