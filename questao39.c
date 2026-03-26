#include <stdio.h>

int main() {
    float custo_fabrica, custo_consumidor;

    printf("Digite o custo de fabrica do carro: R$ ");
    scanf("%f", &custo_fabrica);

    custo_consumidor = custo_fabrica + (custo_fabrica * 0.28) + (custo_fabrica * 0.45);

    printf("O custo do carro ao consumidor e: R$ %.2f\n", custo_consumidor);

    return 0;
}