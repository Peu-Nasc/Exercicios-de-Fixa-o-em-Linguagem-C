#include <stdio.h>

int main() {
    int num, i;
    
    printf("Digite um numero natural entre 0 e 9: ");
    scanf("%d", &num);

    if (num >= 0 && num <= 9) {
        printf("\n--- Tabuada do %d ---\n", num);
        for (i = 1; i <= 10; i++) {
            printf("%d x %d = %d\n", num, i, num * i);
        }
    } else {
        printf("Erro: O numero deve estar entre 0 e 9.\n");
    }

    return 0;
}