#include <stdio.h>

int main() {
    int c;
    float f;

    printf("Celsius\t|\tFahrenheit\n");
    printf("--------------------------\n");
    
    for(c = 0; c <= 50; c += 10) {
        f = (c * 9.0 / 5.0) + 32.0;
        printf("%d\t|\t%.2f\n", c, f);
    }

    return 0;
}