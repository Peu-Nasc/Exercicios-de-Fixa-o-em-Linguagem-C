#include <stdio.h>

int main() {
    int linhas, colunas, i, j;

    printf("Digite o numero de linhas (1 a 20): ");
    scanf("%d", &linhas);
    
    printf("Digite o numero de colunas (1 a 20): ");
    scanf("%d", &colunas);

    if (linhas < 1) linhas = 1;
    if (linhas > 20) linhas = 20;
    if (colunas < 1) colunas = 1;
    if (colunas > 20) colunas = 20;

    printf("\n");
    for (i = 0; i < linhas; i++) {
        for (j = 0; j < colunas; j++) {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}