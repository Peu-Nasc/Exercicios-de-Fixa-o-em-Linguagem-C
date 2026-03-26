#include <stdio.h>
#include <math.h>

int main() {
    int num1, num2;

    printf("Digite o primeiro numero inteiro: ");
    scanf("%d", &num1);
    
    printf("Digite o segundo numero inteiro: ");
    scanf("%d", &num2);

    printf("%d elevado a %d e: %.0f\n", num1, num2, pow(num1, num2));
    printf("%d elevado a %d e: %.0f\n", num2, num1, pow(num2, num1));

    return 0;
}