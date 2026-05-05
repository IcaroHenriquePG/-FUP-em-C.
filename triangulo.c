#include <stdio.h>
#include <math.h>
#include <stdlib.h>
int main(){
/* faça um programa tal que dado 3 inteiros a,b,c . 
seu programa informe se podem formar um triângulo*/

int a, b, c, cond1, cond2, cond3, cond4;

printf("insira 3 números: ");
scanf("%d %d %d", &a, &b, &c); 


cond1=a>0&&b>0&&c>0;
cond2=(a+b)>c&&c>abs(a-b);
cond3=(b+c)>a&&a>abs(b-c);
cond4=(a+c)>b&&b>abs(a-c);
if(cond1&&cond2&&cond3&&cond4)
{
    printf("forma triangulo");
}else{
    printf("n forma triangulo kk");
}
    return 0;
}