#include <stdio.h>
int main (){
    int a;
    printf("ecrire la nober a:");
    scanf("%i",&a);
    // a+=1;
    // a++;
    // a=a+1;
    // a-=1;
    // a=a-1;
    // a--;

    printf("le nomber a est : %i \n ",a );
    printf("%i + 1 = %i \n ",a,a+=1);
    printf("%i - 1 = %i \n ",a,a--);
}