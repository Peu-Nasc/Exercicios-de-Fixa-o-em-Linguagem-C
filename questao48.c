#include <stdio.h>

int main() {
    float H, R, altura_atual, distancia_total = 0.0;
    int N, i;

    printf("Digite a altura inicial (H) de onde a bola foi solta: ");
    scanf("%f", &H);
    
    printf("Digite o coeficiente de salto (R, entre 0 e 1): ");
    scanf("%f", &R);
    
    printf("Digite o numero de saltos (N): ");
    scanf("%d", &N);

    altura_atual = H;
    distancia_total += H;

    for (i = 1; i <= N; i++) {
        altura_atual = altura_atual * R;
        
        distancia_total += (altura_atual * 2.0);
    }

    printf("\n--- Resultados apos %d saltos ---\n", N);
    printf("Altura do %do salto: %.4f\n", N, altura_atual);
    printf("Distancia total percorrida: %.4f\n", distancia_total);

    return 0;
}