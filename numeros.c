#include <stdio.h>
int main()
{
    int N1, N2, N3, maior;
    printf("Digite 3 Números inteiros e positivos diferentes");
    scanf("%d, %d, %d", &N1, &N2, &N3);

        if (N1>N2>N3)
        {
            printf(N1, N2, N3);
        }else if(N2>N1>N3){
            printf(N2, N1,N3);
        }
        
        



    return 0;
}
