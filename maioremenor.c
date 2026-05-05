#include <stdio.h>

int main(){

int maior, menor, num;
float soma;

scanf("%d", &num);
maior=num;
menor=num;
soma+=num;

for (int  i = 0; i < 9; i++)
{
    
    scanf("%d", &num);
    if (num>maior)
    {
        maior=num;
    }if (num<menor)
    {
        menor=num;
    }        soma+=num;
    printf("O maior vai ser: %d, O menor vai ser: %d, Media: %f", maior, menor, soma/10);
    
    
}









return 0;
}