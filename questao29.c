#include <stdio.h>

int main() {
    int dias, total_hospedes = 0, mais_de_20_dias = 0;
    int soma_dias = 0;
    float valor_pagar, soma_valores = 0.0, maior_conta = 0.0;

    while(1) {
        printf("\nDigite a quantidade de diarias do hospede (ou 0 para sair): ");
        scanf("%d", &dias);

        if(dias == 0) {
            break;
        }

        total_hospedes++;
        soma_dias += dias;

        valor_pagar = dias * 150.0;

        if(dias <= 5) {
            valor_pagar -= valor_pagar * 0.05; 
        } else if(dias >= 6 && dias <= 10) {
            valor_pagar -= valor_pagar * 0.10; 
        } else { 
            valor_pagar -= valor_pagar * 0.15; 
        }

        printf("Valor a pagar por este hospede: R$ %.2f\n", valor_pagar);

        if(dias > 20) {
            mais_de_20_dias++;
        }

        soma_valores += valor_pagar;

        if(valor_pagar > maior_conta) {
            maior_conta = valor_pagar;
        }
    }

    if(total_hospedes > 0) {
        printf("\n--- Relatorio Final ---\n");
        printf("a) Hospedes com mais de 20 dias: %d\n", mais_de_20_dias);
        printf("c) Media das contas: R$ %.2f\n", soma_valores / total_hospedes);
        printf("d) Media de dias de permanencia: %.1f dias\n", (float)soma_dias / total_hospedes);
        printf("e) Maior conta paga: R$ %.2f\n", maior_conta);
    } else {
        printf("\nNenhum hospede registrado.\n");
    }

    return 0;
}