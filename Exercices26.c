#include <stdio.h>
int main (){
    int a , b , c ;
    printf("ecrire la valeur de a :");
        scanf("%d",&a);
    printf("ecrire la valeur de b :");
        scanf("%d",&b);
    printf("ecrire la valeur de c :");
        scanf("%d",&c);
    if(a > b && a > c){
        printf(" la valeur de a = %d est le plus grand \n",a);
    }else if (b > a && b > c ){
        printf("la valeur de b = %d est le plus grand \n",b);
    }else if (c > a && c > b){
        printf("la valeur de c = %d est le plus grand \n",c);
    }else{
        printf("la nombre a et b et c sont egale \n ");
    }
}