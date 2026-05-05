#include <stdio.h>

int main(){
int conceito;
float nota;


scanf("%f", &nota);

if(nota<0||nota>10){
    printf("PROGRAMA ENCERRADO");
    return -1;
}
conceito=(int)nota;
    switch(conceito)
{
case 10:
case 9:    
    printf("Excelente");
break;

case 8:
case 7:
    printf("Bom");
break;

case 6:
case 5:
        printf("Regular");
break;

default:
    printf("Insatisfatório");
}


    return 0;
}