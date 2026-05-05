#include <stdio.h>

int main(){
//faça um programa ler 10 inteiros fornecidos pelo usuário e informe o maior inteiro digitado//

    int n, maior;
    scanf("%d", &n);// lê 1° numero
    maior=n; 
for (int i=0; i<10; i++)
{
   scanf("%d", &n);
   
    if (n>maior)
    {
        maior=n;
    }printf("o maior agora é %d\n", maior);

}  

    return 0;
}