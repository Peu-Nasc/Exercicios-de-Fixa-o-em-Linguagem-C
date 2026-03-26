#include <stdio.h>

int main() {
    int num, i;

    printf("Digite um numero inteiro: ");
    scanf("%d", &num);

    printf("Os 5 sucessores de %d sao:\n", num);
    for(i = 1; i <= 5; i++) {
        printf("%d ", num + i);
    }
    printf("\n");

    return 0;
}