#include <stdio.h>

int main() {
    int num1, num2, resto;

    printf("Digite o primeiro numero inteiro (dividendo): ");
    scanf("%d", &num1);
    
    printf("Digite o segundo numero inteiro (divisor): ");
    scanf("%d", &num2);

    if (num2 == 0) {
        printf("Erro: Nao e possivel dividir por zero.\n");
    } else {
        resto = num1 % num2;
        printf("O resto da divisao entre %d e %d e: %d\n", num1, num2, resto);
    }

    return 0;
}