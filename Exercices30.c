#include <stdio.h>
#include <math.h>

int main (){
    int temperature;
    printf("Entrez la temperature en Celsius : ");
    scanf("%i",&temperature);
    if (temperature < 0) {
        printf("solide \n");
    } else if (temperature >= 0 && temperature <= 100) {
        printf("liquide \n");
    } else {
        printf("gazeux \n");
    }
}