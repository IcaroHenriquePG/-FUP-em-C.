#include <stdio.h>
int main(){

int qtdjuizes, nota, soma=0, menor, maior;
scanf("%d", &qtdjuizes);
scanf("%d", &nota);
menor = nota;
maior - nota;

for (int i = 1; i <= qtdjuizes; i++)
{
    scanf("%d", &nota);
    soma += nota;
printf("Nota atual e soma atual");

if(nota>maior){
    maior = nota;
}else if(nota<menor){
    menor = nota;
}

}
    soma = soma - menor - maior;

    printf("%d\n", soma);

return 0;
}