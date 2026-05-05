#include <stdio.h>

int main(){
    int n, contador;
    scanf("%d", &n);
    contador=0;
    
R1: 
if (contador>=n)
    {
        printf("%d \n", contador);
        contador=contador+1;
        goto R1;
    }



    return 0;
}