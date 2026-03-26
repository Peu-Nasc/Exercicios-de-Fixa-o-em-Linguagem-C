#include <stdio.h>

int main() {
    float c, f;
    
    printf("Digite a temperatura em graus Fahrenheit: ");
    scanf("%f", &f);
    
    c = 5.0 / 9.0 * (f - 32.0);
    
    printf("A temperatura em Celsius e: %.2f\n", c); 
    return 0;
}