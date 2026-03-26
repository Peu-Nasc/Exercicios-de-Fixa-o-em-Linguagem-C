#include <stdio.h>
#include <stdlib.h>

int main() {
    int n1,n2,mult;

    printf("Digite o primeiro numero: ");
    scanf("%d", &n1); 
    printf("Digite o segundo numero: ");
    scanf("%d", &n2);
    mult = n1 * n2;
    printf("A multiplicação dos numeros é: %d", mult);
    return 0;
}

