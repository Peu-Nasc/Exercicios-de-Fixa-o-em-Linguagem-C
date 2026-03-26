#include <stdio.h>
#include <math.h>

int main() {
    float x1, y1, x2, y2, distancia;

    printf("Digite as coordenadas do primeiro ponto (X1 Y1): ");
    scanf("%f %f", &x1, &y1);
    
    printf("Digite as coordenadas do segundo ponto (X2 Y2): ");
    scanf("%f %f", &x2, &y2);

    distancia = sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));

    printf("A distancia euclidiana entre os pontos e: %.2f\n", distancia);

    return 0;
}