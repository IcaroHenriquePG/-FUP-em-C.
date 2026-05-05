#include <stdio.h>

int main(){

int a=0,b=0,proximo;
printf("%d %d",a,b);

for (int i = 1; i < 18; i++)
{
    proximo=a+b;
    printf("%d", proximo);
    a=b;
    b=proximo;
}













return 0;
}