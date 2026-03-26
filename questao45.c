#include <stdio.h>

int main() {
    int razao, primeiro, ultimo, n, soma;

    printf("Digite o primeiro termo da PA: ");
    scanf("%d", &primeiro);
    
    printf("Digite o ultimo termo da PA: ");
    scanf("%d", &ultimo);
    
    printf("Digite a razao da PA: ");
    scanf("%d", &razao);

    n = ((ultimo - primeiro) / razao) + 1;
    
    soma = (n * (primeiro + ultimo)) / 2;

    printf("A soma dos elementos dessa PA e: %d\n", soma); 

    return 0;
}