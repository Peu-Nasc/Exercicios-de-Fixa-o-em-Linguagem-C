#include <stdio.h>

int main() {
    int n, soma, impar, m;

    while(1) {
        printf("\nDigite um numero N quadrado perfeito (ou 0 para sair): ");
        scanf("%d", &n);

        if(n == 0) {
            break;
        }

        soma = 0;
        impar = 1;
        m = 0;

        while(soma < n) {
            soma += impar;
            impar += 2; 
            m++;       
        }

        if(soma == n) {
            printf("A raiz quadrada de %d e: %d\n", n, m);
        } else {
            printf("O numero %d nao e um quadrado perfeito exato.\n", n);
        }
    }

    return 0;
}