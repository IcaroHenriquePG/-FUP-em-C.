#include <stdio.h>
#include <math.h>

int main(){
    
    int x1, x2, y1, y2;
    float resultado;
    scanf("%d %d %d %d", &x1, &y1, &x2, &y2);
    
    resultado=sqrt(pow(x2-x1, 2)+pow(y2-y1, 2));
    
    printf("%2f\n", resultado);
    
    
    
    
return 0;
}