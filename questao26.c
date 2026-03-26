#include <stdio.h>

void imprime_sequencia(int n) {
    int i, j;
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++) {
            printf("%d ", i);
        }
        printf("\n"); 
    }
}

int main() {
    int n;
    printf("Digite um valor para n: ");
    scanf("%d", &n);
    
    printf("\n--- Sequencia ---\n");
    imprime_sequencia(n);
    
    return 0;
}