#include <stdio.h>
// P = ((F * T) - 80) / 10
// P é o poder
// F a força
// T é o tipo de saque
// b (por baixo), com valor 20.
// c (por cima), com valor 18.
// Com isso, ele concluiu uma faixa de satisfação dos saques:
// Se o poder for inferior a 150, "Fraco, nem passou".
// Se for maior ou igual a 150 e inferior a 180, "Perfeito".
// Se for maior ou igual a 180 e inferior a 210 "Satisfeito".
// Caso seja superior a 210, "Muito forte, bola fora".
// Desenvolva o programa que dados os valores de entrada, imprima o resultado de satisfação.

int main(){

    int p, f;
    char t;
    scanf("%c %d", &t , &f);

   

    printf("Tipo de força %c Força %d\n", t, f);
    if (t == 'c'){
         p = ((f * 18) - 80) / 10;
    }else{
         p = ((f * 20) - 80) / 10;
    }
    if (p < 150)
    {
        printf("Fraco, nem passou");
    }else if(p>=150 && p < 180){
         printf("Perfeito");
    }else if(p>180 && p > 210){
        printf("Satisfeito");
    }else if(p>210){
        printf("Muito forte bola fora");
    }


return 0;
}