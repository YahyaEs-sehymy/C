#include <stdio.h>
#include <math.h>       
int main (){
    int a ;
    printf("ecrire la nomber a :");
    scanf("%d",&a);
    if ( fmod(a , 2) == 0){
        printf("oui, la nomber a = %d est pair \n",a);
    }else{
        printf("non, la nomber a = %d n'est pas pair \n",a);
}
}