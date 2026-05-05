#include <stdio.h>
#define N 5
int main(){
    int v[N], a[N], aux;
printf("insira os dados do vetor a:");
    for (int i = 0; i < N; i++){
    scanf("%d", &a[i]);
}
    for (int j = 0; j < N-1; j++){
    
    if (a[i]>a[i+1])
    {
        aux = a[i];
        a[i] = a[i+1];
        a[i+1] = aux;
        printf("o maior é%d\n", a[i]);
    }
return 0;
}
}

