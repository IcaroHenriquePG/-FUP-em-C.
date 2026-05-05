#include <stdio.h>
int main(){

int N;
float H = 0;
scanf("%d", &N);

for (int i = 0; i <= N; i++)
{
    H+= 1.0/i;
    printf("%f", H);
}









return 0;
}