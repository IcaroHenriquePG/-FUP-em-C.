#include <stdio.h>
    int main(){

        double cel, fa;
    // T_f = 1.8 . T_c + 32
    printf("insira a temperatura em celsius");
    scanf("%lf",&cel );

    fa=(1.8*cel)+32;

    printf("A conversão para fahrenheit fica: %lf", fa);
return 0;
}
