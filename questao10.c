#include <stdio.h>

int main() {
    int num1, num2, quociente;

    printf("Digite o dividendo: ");
    scanf("%d", &num1);
    
    printf("Digite o divisor: ");
    scanf("%d", &num2);

    if (num2 == 0) {
        printf("Erro: Divisao por zero.\n");
    } else {
        quociente = num1 / num2;
        printf("O quociente da divisao inteira e: %d\n", quociente);
    }

    return 0;
}