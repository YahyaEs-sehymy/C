#include <stdio.h>
#include <math.h>
int main (){
    float a,x,b;
    // a*x + b =0;
    // a*x = -b;
    // x = -b/a;
    printf("Enter a: ");
    scanf("%f",&a);
    printf("Enter b: ");
    scanf("%f",&b);
    x = -b/a;
    printf("x = %f \n",x);
}