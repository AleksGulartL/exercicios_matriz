// Leia uma matriz 4 x 4 e escreva a localização (linha e coluna) do maior valor.
#include <stdio.h>
int main(){
    int maior = 0;
    int matriz[4][4], linha = 0, coluna = 0;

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
            if (matriz[i][j]> maior)
            maior = matriz[i][j];
            linha = i;
            coluna = j;
            }
        }
    printf("o maior numero %d esta localizado na matriz [%d][%d]/n", maior, linha, coluna);
    return 0;
    
    
}
