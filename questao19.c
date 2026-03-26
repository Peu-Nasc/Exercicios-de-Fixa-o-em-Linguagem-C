#include <stdio.h>

int main() {
    int num, i, contPositivos = 0;

    for(i = 0; i < 5; i++) {
        printf("Digite o %do numero: ", i + 1);
        scanf("%d", &num);
        
        if(num > 0) {
            contPositivos++;
        }
    }

    printf("Voce digitou %d numero(s) positivo(s).\n", contPositivos);

    return 0;
}