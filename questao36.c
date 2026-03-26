#include <stdio.h>
#include <math.h>

int main() {
    float potencia_lampada, largura, comprimento, area, watts_necessarios;
    int qtd_lampadas;

    printf("Digite a potencia da lampada (em watts): ");
    scanf("%f", &potencia_lampada);
    
    printf("Digite a largura do comodo (em metros): ");
    scanf("%f", &largura);
    
    printf("Digite o comprimento do comodo (em metros): ");
    scanf("%f", &comprimento);

    area = largura * comprimento;
    watts_necessarios = area * 18.0; 
    
    qtd_lampadas = ceil(watts_necessarios / potencia_lampada);

    printf("Serao necessarias %d lampadas para iluminar o comodo.\n", qtd_lampadas);

    return 0;
}