#include <stdio.h>
#include <math.h>
#define pi 3.14
int main (){
    float r;
    printf("entrire la r :");
    scanf("%f", &r);
    printf("la volume d'une sphere de rayon %.1f est = %.2f \n", r, (4.0/3.0) * pi * pow(r, 3));
}