#include <stdio.h>
#include <math.h>

int main(){
    
    int n1, n2, maior;
    
    scanf("%d", &n1);
    scanf("%d", &n2);
    
    maior=fmin(n1, n2);
    
    printf("%d", maior);
    return 0;
}