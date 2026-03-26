#include <stdio.h>

int main() {
    float nota, soma = 0;
    int i;

    for(i = 0; i < 5; i++) {
        printf("Digite a nota %d: ", i + 1);
        scanf("%f", &nota);
        soma += nota; 
    }

    printf("A media aritmetica das notas e: %.2f\n", soma / 5);

    return 0;
}