#include <stdio.h>

int main() {
    char nome[50];
    int horas, dependentes;
    float salario_trabalho, desconto, salario_liquido;

    printf("Digite o nome do funcionario: ");
    scanf("%49s", nome); 
    
    printf("Digite o numero de horas trabalhadas: ");
    scanf("%d", &horas);
    
    printf("Digite o numero de dependentes: ");
    scanf("%d", &dependentes);

    salario_trabalho = horas * 3.0;
    
    desconto = salario_trabalho * 0.135;
    
    salario_liquido = (salario_trabalho - desconto) + (dependentes * 100.0);

    printf("\nFuncionario: %s\n", nome);
    printf("Salario Liquido: R$ %.2f\n", salario_liquido);

    return 0;
}