#include <stdio.h>

int main() {
    float largura, comprimento, area_comodo, area_total = 0.0;
    int continuar;

    do {
        printf("\nDigite a largura do comodo (em metros): ");
        scanf("%f", &largura);
        
        printf("Digite o comprimento do comodo (em metros): ");
        scanf("%f", &comprimento);

        area_comodo = largura * comprimento;
        area_total += area_comodo;

        printf("Area deste comodo: %.2f m2\n", area_comodo);
        
        printf("\nDeseja adicionar outro comodo? (1-SIM ou 0-NAO): ");
        scanf("%d", &continuar);

    } while (continuar == 1);

    printf("\n--- Resumo ---\n");
    printf("A area total da residencia e: %.2f m2\n", area_total);

    return 0;
}