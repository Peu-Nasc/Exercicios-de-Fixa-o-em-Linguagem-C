#include <stdio.h>
#define PI 3.14159

int main() {
    float raio, comprimento;
    
    printf("Digite o raio do circulo: ");
    scanf("%f", &raio);
    
    comprimento = 2 * PI * raio;
    
    printf("O comprimento do circulo e: %.2f\n", comprimento);

    return 0;
}