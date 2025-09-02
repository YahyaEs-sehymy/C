#include <stdio.h>
#include <math.h>
int main (){
    int i;
    printf("ecrire le nombre d'iteration :");
    scanf("%d", &i);
    printf("|%d|==> %d \n",i, (int)fabs(i));
}