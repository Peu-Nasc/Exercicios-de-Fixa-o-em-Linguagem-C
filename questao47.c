#include <stdio.h>

int main() {
    int i, qtd_produtos;
    float salario_fixo, comissao, salario_final;
    float soma_salarios = 0.0, maior_salario_fixo = 0.0;

    for (i = 0; i < 1200; i++) {
        printf("\n--- Funcionario %d ---\n", i + 1);
        printf("Digite a quantidade de produtos vendidos: ");
        scanf("%d", &qtd_produtos);
        printf("Digite o salario fixo: R$ ");
        scanf("%f", &salario_fixo);

        if (salario_fixo > maior_salario_fixo) {
            maior_salario_fixo = salario_fixo;
        }

        if (qtd_produtos <= 5) {
            comissao = qtd_produtos * 1.50;
        } else if (qtd_produtos <= 50) {
            comissao = qtd_produtos * 2.00;
        } else {
            comissao = qtd_produtos * 2.50;
        }

        salario_final = salario_fixo + comissao;
        soma_salarios += salario_final;

        printf("a) Salario no mes: R$ %.2f\n", salario_final);
    }

    printf("\n--- Relatorio da Empresa ---\n");
    printf("b) Media dos salarios pagos: R$ %.2f\n", soma_salarios / 1200.0);
    printf("c) Maior salario fixo: R$ %.2f\n", maior_salario_fixo);

    return 0;
}