#include <stdio.h>

int main() {
    int num, i;

    for(i = 0; i < 5; i++) {
        printf("Digite o numero %d: ", i + 1);
        scanf("%d", &num);
        printf("--> ECO: %d\n", num);
    }

    return 0;
}