#include <stdio.h>
#include <math.h>

int main(){
    float a;
    float b;
    printf("Enter the valure de a :");
    scanf("%f",&a);
    printf("Enter the valure de b:");
    scanf("%f",&b);
    printf("la somme de a et b :%.2f\n",a+b);
    printf("la difference de a et b :%.2f\n",a-b);
    printf("la multiplication de a et b : %2.f \n",a*b);
    printf("la division de a et b : %.2f\n",a/b);
    printf("la moynne de a et b : %.2f\n",(a+b)/2);
    printf("la: %.2f\n",fmod(a,b));
    // printf("la: %.2f\n",fmod(a%b));

}