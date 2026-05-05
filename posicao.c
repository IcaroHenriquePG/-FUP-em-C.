#include <stdio.h>
#define N 5
int main(){

int v[N], a[N], aux;
printf("insira os dados do vetor a:");
    for (int i = 0; i < N; i++){
    scanf("%d", &a[i]);
}
    for (int i = 0; i < N-1; i++){
    if (a[i]>a[i+1])
    {
        aux = a[i];
        a[i] = a[i+1];
        a[i+1] = aux;
        printf("o maior é%d\n", a[i]);
    }
   for (int i = 0; i < N ; i++)
   {
    printf("%d\t", a[i]);
   }
   
}
// declarar um vetor a de n posicoes
// carregar os dados do vetor a
// empurrar o maior numero para a ultimo posicao do a
//ex A = 100 10 20 30 15 
return 0;
}
