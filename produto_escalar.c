#include <stdio.h>
#define N 5
int main(){

int a[N], b[N], c=0;
printf("insira os dados do vetor a:");
    for (int i = 0; i < N; i++){
    scanf("%d", &a[i]);
}
printf("insira os dados do vetor b:");
    for (int i = 0; i < N; i++){
    scanf("%d", &b[i]);
}

for (int i = 0; i < N; i++)
{
    c+= a[i]*b[i];
    printf("\nprodutor escalar %d", c);
}
// declarar um vetor a de n posicoes
// carregar os dados do vetor a
// empurrar o maior numero para a ultimo posicao do a
//ex A = 100 10 20 30 15 
return 0;
}
