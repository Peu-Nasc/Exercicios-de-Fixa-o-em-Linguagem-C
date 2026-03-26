#include <stdio.h>
#include <stdlib.h>

int main() {
    int n1,n2,soma;

    printf("Digite o primeiro numero: ");
    scanf("%d", &n1); 
    printf("Digite o segundo numero: ");
    scanf("%d", &n2);
    soma = n1 + n2;
    printf("A soma dos numeros é: %d", soma);
    return 0;
}

