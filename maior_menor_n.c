#include <stdio.h>

int main(){

int maior, menor, num, n;
float soma;

scanf("%d", &n);
scanf("%d", &num);
maior=num;
menor=num;
soma+=num;

for (int  i = 1; i < n; i++)
{
    
    scanf("%d", &num);
    if (num>maior)
    {
        maior=num;
    }if (num<menor)
    {
        menor=num;
    }        
    soma+=num;
    
    
    
}
    printf("O maior vai ser: %d, O menor vai ser: %d, Media: %f", maior, menor, soma/n);
    return 0;
}