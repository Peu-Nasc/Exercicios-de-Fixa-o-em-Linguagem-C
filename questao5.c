#include <stdio.h>

int main() {
    int i;
    printf("Digite seu numero: ");
    scanf("%d", &i);

    printf("O sucessor de %d e: %d\n", i, i + 1);

    return 0;
}