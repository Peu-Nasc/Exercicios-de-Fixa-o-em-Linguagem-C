#include <stdio.h>

int main() {
    int idade, acidente, total_acidentados = 0;
    float salario_bruto, salario_liquido;
    float soma_idade_acidentados = 0.0, total_salarios_liquidos = 0.0;

    while (1) {
        printf("\nDigite o salario bruto (ou valor negativo para sair): R$ ");
        scanf("%f", &salario_bruto);

        if (salario_bruto < 0) {
            break; 
        }

        printf("Digite a idade: ");
        scanf("%d", &idade);
        
        printf("Ja teve acidente de trabalho? (1-Sim / 0-Nao): ");
        scanf("%d", &acidente);

        if (salario_bruto > 1500.0) {
            salario_liquido = salario_bruto - (salario_bruto * 0.10);
        } else {
            salario_liquido = salario_bruto;
        }

        total_salarios_liquidos += salario_liquido;

        if (acidente == 1) {
            total_acidentados++;
            soma_idade_acidentados += idade;
        }
    }

    printf("\n--- Resultados ---\n");
    if (total_acidentados > 0) {
        printf("a) Media de idade das pessoas que sofreram acidente: %.1f anos\n", soma_idade_acidentados / total_acidentados);
    } else {
        printf("a) Nenhuma pessoa registrou acidente de trabalho.\n");
    }
    
    printf("b) Total de salarios liquidos pagos: R$ %.2f\n", total_salarios_liquidos);

    return 0;
}