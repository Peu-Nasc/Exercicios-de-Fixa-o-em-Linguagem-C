#include <stdio.h>

int main() {
    int num, i, continuar;

    do {
        printf("\nDigite um numero para ver a tabuada: ");
        scanf("%d", &num);

        printf("\n--- Tabuada do %d ---\n", num);
        for(i = 1; i <= 10; i++) {
            printf("%d x %d = %d\n", num, i, num * i); 
        }

        printf("\nDeseja continuar? (1-SIM ou 0-NAO): ");
        scanf("%d", &continuar);

    } while(continuar == 1);

    printf("Programa encerrado.\n");
    return 0;
}