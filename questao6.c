#include <stdio.h>
#include <math.h>

int main() {
    double i; 
    printf("Digite seu numero: ");
    scanf("%lf", &i);

    if (i >= 0) {
        printf("A raiz quadrada de %.2f e: %.2f\n", i, sqrt(i));
    } else {
        printf("Nao existe raiz quadrada real de numero negativo.\n");
    }

    return 0;
}