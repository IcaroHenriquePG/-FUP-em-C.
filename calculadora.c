#include <stdio.h>
#include <math.h>

int main(){
    char operador;
    int  n1, n2;
    scanf("%d %d", &n1, &n2);
    scanf(" %c", &operador);
    switch (operador)
    {
        case '+':{
        printf("%d", n1+n2);
        break;
    }
        case '-':{
        printf("%d", n1-n2);
        break;
    }
        case '*':{
        printf("%d", n1*n2);
        break;
    }
        case '/':
            if(n2==0)
                printf("ERRO");
            else{
              printf("%d", n1/n2);
            }
        break;
    
        default:
            printf("OPERAÇÃO INVALIDA");
        break;
    }


    return 0;
    }
