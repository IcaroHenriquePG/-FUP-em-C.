#include <stdio.h>

int main(){

    float altura, soma=0;
    int contador=0;

    printf("insira alturas ate cansar");
         scanf("%f", &altura);

    while (altura>0)
    {
        soma = soma+altura;
        contador++;

        printf("informe uma altura (ou 0 pra encerrar)");
            scanf("%f", &altura);
    }if (contador>0)
    {
        float media;
        media=soma/contador;
           printf("a media das alturas eh: %2.f\n", media);
    }else{
        printf("invalido");
    }


return 0;
}
