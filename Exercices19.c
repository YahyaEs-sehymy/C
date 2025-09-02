#include <stdio.h>
#include <math.h>
int main (){
    float a , b ;
    printf("ecrire la nombre a :");
    scanf("%f",&a);
    printf("ecrire la nombre b :");
    scanf("%f",&b);
    printf("ceil la nombre a %.2f  = %.2f \n",a,ceil(a));
    printf("ceil la nombre b %.2f  = %.2f \n",b,ceil(b));
    printf("floor la nombre a %.2f  = %.2f \n",a,floor(a));
    printf("floor la nombre b %.2f  = %.2f \n",b,floor(b));
}