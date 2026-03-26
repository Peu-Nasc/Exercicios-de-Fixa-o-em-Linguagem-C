#include <stdio.h>

int main() {
    int valor, i;
    int pos = 0, neg = 0, zero = 0;

    for(i = 0; i < 5; i++) {
        printf("Digite o %do valor: ", i + 1);
        scanf("%d", &valor);

        if(valor > 0) {
            pos++;
        } else if(valor < 0) {
            neg++;
        } else {
            zero++;
        }
    }

    printf("\nResultados:\n");
    printf("Positivos: %d\n", pos);
    printf("Negativos: %d\n", neg);
    printf("Zeros: %d\n", zero);

    return 0;
}