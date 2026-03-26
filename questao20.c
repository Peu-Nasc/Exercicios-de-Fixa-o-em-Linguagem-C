#include <stdio.h>

int main() {
    int num, i;
    int pares = 0, impares = 0;

    for(i = 0; i < 10; i++) {
        printf("Digite o %do numero: ", i + 1);
        scanf("%d", &num);

        if(num % 2 == 0) {
            pares++; 
        } else {
            impares++; 
        }
    }

    printf("\n--- Resultados ---\n");
    printf("Quantidade de numeros pares: %d\n", pares);
    printf("Quantidade de numeros impares: %d\n", impares);

    return 0;
}