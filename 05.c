// Leia uma matriz 4 x 4 e imprima a triangular superior
#include <stdio.h>
int main()
{
    int matriz[4][4];

    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            printf("digite o valor da posicao [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
            }
        }
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            if (i <= j)
            {
                printf("%d ", matriz[i][j]);
            }
            else
            {
                printf("0 ");
            }
        }
        printf("\n");
    }
}