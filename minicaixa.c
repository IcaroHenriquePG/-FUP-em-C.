/*Como funciona: O programa pergunta: "Quantos produtos você vai levar?". Se você digitar 5, 
o programa usa um for para rodar 5 vezes. 
Em cada repetição, ele pergunta: "Qual o valor do produto?" 
e vai somando esse valor a um total. No final, ele mostra o valor total da compra.
O que você vai praticar: É ótimo para entender como usar o for para controlar a quantidade exata 
de vezes que um bloco de código deve ser executado e como usar uma variável 
como "acumulador" (ex: total = total + preco;).*/

#include <stdio.h>
int main(){

    int produto, preco;
    float total;
    printf("Quantos produtos você vai levar?");
    scanf("%d", &produto);

    for ( int i = 0; i < produto; i++)
    {
        printf("Qual o valor dos produto");
        scanf("%d", &preco);
        total=total+preco;
    }
    printf("o total é %f",total );

    return 0;
}