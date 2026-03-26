#include <stdio.h>

int main() {
    float S = 0.0;
    int i;
    int numerador = 50;

    for (i = 1; i <= 50; i++) {
        S += (float)numerador / i; 
        numerador--; 
    }

    printf("O resultado do somatorio S e: %.2f\n", S);

    return 0;
}