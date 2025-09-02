#include <stdio.h>
int main (){
    int a, b;
    float c , d;
    printf("ecrire le nombre a entre :");
    scanf("%i", &a);
    printf("ecrire le nombre a reel :");
    scanf("%f", &c);
    b = (int)( c);
    d = (float) (a);
    printf("change la nobre reel %.2f => entre : %i \n",c,b);
    printf("change la nobre entier %i => reel : %.2f \n",a,d);

}