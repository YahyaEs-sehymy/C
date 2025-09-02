#include <stdio.h>

int main (){
    int a ;
    printf("ecrire la nomber a :");
    scanf("%d",&a);
    if(a ==0){
        printf("oui, la nomber a = %d \n",a);
    }else if (a > 0){
        printf("la nomber a = %d est positif \n", a);
    }else if (a <0)
    {
        printf("la nomber a = %d est neigatif \n", a);
    }
    
}