#include <stdio.h>
#include <math.h>

int main (){
    int a ;
    printf("ecrire la nomber a :");
    scanf("%d",&a);
    if (a > 0){
        printf(" positif \n");
    }else if (a < 0 ){
        printf(" negatif \n ");
    }else{
        printf("null \n ");
    }
}