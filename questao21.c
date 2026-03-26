#include <stdio.h>

int main() {
    int num1, num2, i;
    int produto = 0;

    printf("Digite o primeiro numero: ");
    scanf("%d", &num1);
    
    printf("Digite o segundo numero: ");
    scanf("%d", &num2);

    for(i = 0; i < num2; i++) {
        produto += num1;
    }

    printf("O produto entre %d e %d (por somas sucessivas) e: %d\n", num1, num2, produto);

    return 0;
}