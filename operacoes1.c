#include <stdio.h>

int main(){

int res;
char op;
scanf("%c", &op);

for (int i = 0; i < 10; i++){
    for (int j = 0; i < 10; j++)
    {
        if (j==0&&op=='/')
        {
            continue;
        }
        
        switch (op)
        {
        case '+':
            res = i+j;
            break;
        case '-':
            res = i-j;
            break;
        case '*':
            res = i*j;
            break;
        case '/':
            res = i/j;
            break;
        default:
            break;
        }printf("%d %c %d = %d\n", i, op, j, res);
    }
    
}

return 0;    
}