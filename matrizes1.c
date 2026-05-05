#include <stdio.h>
#define O 3
int main (){
    int m[O][O];

    for (int i = 0; i < O; i++)
        for (int j = 0; j < O; j++)
        {
            scanf("%d", &m[i][j]);
        }
          for (int i = 0; i < O ; i++){
            for (int j = 0; j < O; j++)
                printf("%5d\t", m[i][j]);
                    printf("\n");
    }

    for (int i = 0; i < O ; i++){
        for (int j = 0; j < O; j++)
            if (m[i][j]>10)
            {
                printf("valor %d, linha %d, coluna: %d", m[i][j], i, j);
                printf("\n");
            }
        }
    

return 0;
}