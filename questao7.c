#include <stdio.h>

int main() {
    float i;
    printf("Digite seu numero: ");
    scanf("%f", &i);

    printf("O quadrado de %.2f e: %.2f\n", i, i * i);

    return 0;
}
