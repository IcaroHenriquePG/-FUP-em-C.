// vc informara uma operação (+,-,*,/) de acordo com a operacao
// escolhida, gerará a tabuada da operação
#include <stdio.h>

int main(){

    char operador;
    scanf("%c", &operador);
    switch (operador)
    {
    case '+':
       for(int i = 0; i <= 10; i++){
         for(int a = 0; a <= 10; a++){
            printf("%d + %d = %d\n",i , a, i+a);
        }    
       }
        break;
   
    case '-':
       for(int i = 0; i <= 10; i++){
        for(int b = 0; b <= 10; b++){
            printf("%d - %d = %d\n", i, b, i-b);
        }
       }
        break;
    case '*':
        for (int i = 0; i <= 10; i++){
            for (int c = 0; c <= 10; c++){
                printf("%d * %d = %d\n", i, c, i*c);
            }
    } 
    break;
    case '/':
        for (int i = 0; i <= 10; i++){
            for (int d = 1; d <= 10; d++){
                printf("%d / %d = %.2f\n", i, d, (float)i/d);
            } 
        }
        break;
    default:
        break;
    }
    return 0;
}