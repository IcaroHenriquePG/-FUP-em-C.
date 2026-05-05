#include <stdio.h>
#define N 3
#define M 3

int main(){
    //MATRIZES
    int m[N][M];
  // carregar valores
    for (int i = 0; i < N; i++)
        for (int j = 0; j < M; j++)
            scanf("%d", &m[i][j]);

// imprimir matrizes
    for (int i = 0; i < N; i++)
        for (int j = 0; j < M ; j++)
        printf("%5d\t", m[i][j]);
          printf("\n");
    return 0;
}
// pequeno exercicio declare uma matriz 3x3 carregue valores (copia cola)
// imprimir tods os valores maionres que 10 presentes na matriz, juntamente com sua coordenada i,j;
