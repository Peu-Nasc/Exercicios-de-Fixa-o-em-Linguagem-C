#include <stdio.h>

int main() {
    float km_inicial, km_final, litros, preco, km_rodada, km_por_litro, custo;

    printf("Digite o odometro ANTES da viagem (Km): ");
    scanf("%f", &km_inicial);
    
    printf("Digite o odometro DEPOIS da viagem (Km): ");
    scanf("%f", &km_final);
    
    printf("Digite os litros de combustivel gastos: ");
    scanf("%f", &litros);
    
    printf("Digite o preco do litro do combustivel: R$ ");
    scanf("%f", &preco);

    km_rodada = km_final - km_inicial;
    km_por_litro = km_rodada / litros;
    custo = litros * preco;

    printf("\n--- Resumo da Viagem ---\n");
    printf("a) Quilometragem rodada: %.1f Km\n", km_rodada);
    printf("b) Consumo do veiculo: %.1f Km/l\n", km_por_litro);
    printf("c) Custo da viagem: R$ %.2f\n", custo);

    return 0;
}