#include <stdio.h>
int main (){
    char lettre;
    int ascii;
    printf("ecrire le char lettre :");
    scanf("%c",&lettre);
    printf("le code ascii de lettre %c est: %d \n",lettre,lettre);
    printf("ecrire le code ascii de lettre :");
    scanf("%d",&ascii);
    printf("le code ascii de lettre %i : %c \n",ascii,ascii);
}