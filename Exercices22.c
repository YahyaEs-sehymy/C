#include <stdio.h>

int main (){
    float tf ,tc, k;
    printf("ecrire la tf:");
    scanf("%f", &tf);
    tc = 5.0/9.0 * (tf - 32);
    k = tc + 273.15;
    printf("la tc est = %f \n ",tc);
    printf("la k est = %f \n ",k);
    // printf("la tc est = %f \n", 5.0/9.0 * (tf -32));
    // printf("la k est = %f \n ", 5.0/9.0 * (tf -32) + 273.15);
}