#include <stdio.h>
#define N 5
int main (){
// cite tres vetores a,b,c carregue dados nos vetores e calcule a soma em c

int a[N], b[N], c[N];

for (int i = 0; i < N; i++)
{
    scanf("%d", &a[i]); 
}for (int i = 0; i < N; i++)
{
    scanf("%d", &b[i]); 
}
for (int i = 0; i < N; i++)
{
    c[i]=a[i]+b[i];
}
for (int i = 0; i < N; i++)
{
    printf("%d\n", c[i]);
}


    return 0;
}