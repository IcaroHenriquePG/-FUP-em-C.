#include <stdio.h>
int main(){

int x, fator, expoente;
scanf("%d", &x);

fator = 2;
while (x!= 1)
{
    expoente = 0;
    while (x%fator == 0)
    {
        expoente++;
        x=x/fator;
    }
    if (expoente > 0)
    {
        printf("fator %d com multiplicidade %d\n ", fator, expoente);
    }
    fator++;
}


return 0;
}