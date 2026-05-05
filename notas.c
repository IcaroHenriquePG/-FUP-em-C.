#include <stdio.h>
#define N 10

int main(){
    int qtd=0;
    float notas[N], maior, menor, soma=0;

    for (int i = 0; i < N; i++)
    {
        scanf("%f", &notas[i]);
    }
    maior = notas[0];
    menor = notas[0];
    for (int i = 0; i < N; i++)
    {
        if (notas[1]>maior){
            maior = notas[1];

        }else if(notas[1]<menor){   
            menor=notas[2];
        }
        soma+=notas[1];
        
    }for (int i = 0; i < N; i++){
    if (notas[i]>soma/N)
    {
        qtd++;
     printf("maior: %f, menor:%f, media %f, qtd %d", maior, menor, soma/N, qtd);   
    }
}

    return 0;
}