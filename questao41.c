#include <stdio.h>

int main() {
    int cod_vendedor, carros_vendidos;
    char nome[50];
    float valor_total_vendas, salario_fixo, valor_por_carro, salario_final;

    printf("Digite o codigo do vendedor: ");
    scanf("%d", &cod_vendedor);
    
    printf("Digite o nome do vendedor: ");
    scanf("%49s", nome);
    
    printf("Digite o numero de carros vendidos: ");
    scanf("%d", &carros_vendidos);
    
    printf("Digite o valor total das vendas: R$ ");
    scanf("%f", &valor_total_vendas);
    
    printf("Digite o salario fixo: R$ ");
    scanf("%f", &salario_fixo);
    
    printf("Digite o valor da comissao por carro: R$ ");
    scanf("%f", &valor_por_carro);

    salario_final = salario_fixo + (carros_vendidos * valor_por_carro) + (valor_total_vendas * 0.05);

    printf("\n--- Resumo do Funcionario ---\n");
    printf("Vendedor: %s (Codigo: %d)\n", nome, cod_vendedor);
    printf("Salario Mensal a receber: R$ %.2f\n", salario_final);

    return 0;
}