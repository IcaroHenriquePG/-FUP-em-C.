#include <stdio.h>
int main(){

int p, s, e;
int posicao = 0;
    scanf("%d", &p);
    scanf("%d", &s);
    scanf("%d", &e);

    while (posicao<p){
        posicao = posicao+s;
        printf("%d\n", posicao);
    
    if(posicao>=p){
        break;
    }
        posicao = posicao - e;
}

return 0;
}