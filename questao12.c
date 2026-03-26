#include <stdio.h>

int main() {
    int num, i;

    printf("Digite um numero: ");
    scanf("%d", &num);

    if (num % 2 == 0) {
        printf("O numero %d e par. Os proximos 10 pares sao:\n", num);
        // Incrementamos de 2 em 2 para garantir que sejam os próximos pares
        for(i = 1; i <= 10; i++) {
            printf("%d ", num + (i * 2));
        }
        printf("\n");
    } else {
        printf("O numero %d nao e par.\n", num);
    }

    return 0;
}