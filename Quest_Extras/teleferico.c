#include <stdio.h>

int main(){

int c, a;
int viagens = 0;

    scanf("%d", &c);
    scanf("%d", &a);

    int espaco_alunos = c - 1;
while (a > 0){

    a = a - espaco_alunos;
    viagens++;

}

    printf("%d\n ", viagens);

return 0;}


