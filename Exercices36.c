#include <stdio.h>

int main (){
    int a, b , c;
    printf("ecrire la nomber a :");
    scanf("%i",&a);
    printf("ecrire la nomber b :");
    scanf("%i",&b);
    printf("-------------menu-------------\n");
    printf("1. Addition\n");
    printf("2. Soustraction\n");
    printf("tapez votre choix :");
    scanf("%i",&c);
    if(c == 1){
        printf("la somme de %i et %i est : %i\n", a, b, a + b);
    } else if(c == 2){
        printf("la soustraction de %i et %i est : %i\n", a, b, a - b);
    } else {
        printf("Choix invalide.\n");
    }

}