#include <stdio.h>
#include <math.h>

int main (){
    int a ;
    printf("ecrire la nomber a :");
    scanf("%d",&a);
    if( fmod(a , 4) == 0){
        printf("oui, la nomber a = %d est divisible par 4 \n",a);
    }else{
        printf("non, la nomber a = %d n'est pas divisible par 4 \n",a);
    }
}