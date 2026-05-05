#include <stdio.h>
int main(){
//     A hora pode ser obtida pela divisão inteira do tempo por 3600.
// Agora pegue o resto de tempo por 3600, isso é o que sobrou pra minutos e segundos.
// A quantidade de minutos é obtida pela divisão inteira do resto por 60.
// // O resto da divisão por 60 é a quantidade de segundos.
  
    int tempo, h, m, s;
    
    printf("Digite algum tempo em segundos");
    scanf("%d", &tempo);
    
    h=(tempo/3600);
    
    m=(tempo%3600)/60;

    s=(tempo%3600%60);
    printf("%d : %d : %d ",h, m, s);
return 0;
}