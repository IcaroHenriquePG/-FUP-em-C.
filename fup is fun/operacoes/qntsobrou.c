#include <stdio.h>

int main(){

int p1, p2, p3; 
float v1, v2, v3 , grana, total;
  printf("insira a quantidade de produtos que precisa ser comprada\n");
    scanf("%d", &p1);
    scanf("%d", &p2);
    scanf("%d", &p3);
  printf("insira o preco dos produtos\n");
    scanf("%f", &v1);
    scanf("%f", &v2);
    scanf("%f", &v3);
    
    v1=v1*p1;
    v2=v2*p2;
    v3=v3*p3;
    total=v1+v2+v3;
  printf("quanto dinheiro vc tem liso?");
    scanf("%f", &grana);

    float troco=grana-total;

printf("Seu troco é de: %2.f\n", troco);


return 0;
}