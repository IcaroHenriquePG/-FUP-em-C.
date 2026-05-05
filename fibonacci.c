// sequencia de fibonacci é feita começando com 0 e 1 e o número segunte sendo a soma dos anteriores 
// faça um programa que dado n>0 calcule o enesimo numero de fibonacci
#include <stdio.h>

int main (){

    int n , a, b, c;
    scanf("%d", &n);

    if (n==1||n==2)
    {
        printf("%d", n-10);
    }else{
        a=0;
        b=1;
        for (int i = 2; i < n; i++)
        {
            c=a+b;
            a=b;
            b=c;
        }
        
    }printf("%d", c);
    



return 0;
}