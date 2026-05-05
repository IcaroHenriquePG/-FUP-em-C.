#include <stdio.h>
//faça um programa ler 10 inteiros fornecidos pelo usuário e informe o maior inteiro digitado//

int main(){

    int n, maior;
    printf("digite o primeiro numero");
        scanf("%d", &n);
        maior=n;
        printf("Atualmente o número %d é o maior", maior);

    for (int i=0 ;i<10 ; i++)
    {
        scanf("%d", &n);
        
        if (n>=maior)
        {
            maior=n;
        }printf("Agora %d é o maior", maior);

        
    }

    return 0;
}