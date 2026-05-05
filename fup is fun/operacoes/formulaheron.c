#include <stdio.h>
// Fernando comprou uma casa triangular.  tentar calcular a quantidade de tinta necessária para pintar
//  as paredes, ele percebeu que precisava saber como calcular a área de um triângulo. Felizmente, 
//  ele encontrou a Fórmula de Heron, que permite calcular a área de um triângulo 
//  a partir do tamanho de seus lados.

// Implemente um programa que, dado o tamanho dos três lados de um triângulo, calcule a área utilizando a Fórmula de Heron:
 int main(){

    int p, a, b, c, area;

    printf("insira o tamanho dos lados do triângulo" );
    scanf("%d %d %d", &a, &b, &c);

    p=(a+b+c)/2;

    area=sqrt( p*(p-a)*(p-b)*(p-c));

    printf("A area do triangulo é %d", area);



return 0;
}