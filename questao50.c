#include <stdio.h>

int main() {
    int num_secreto, palpite, tentativa, acertou = 0;

    printf("=== JOGADOR 1 ===\n");
    printf("Escolha um numero entre 1 e 10 (nao deixe o Jogador 2 ver!): ");
    scanf("%d", &num_secreto);
    
    printf("\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n"); 

    printf("=== JOGADOR 2 ===\n");
    printf("Voce tem 4 chances para adivinhar o numero!\n");

    for (tentativa = 1; tentativa <= 4; tentativa++) {
        printf("\nTentativa %d/4. Qual o seu palpite? ", tentativa);
        scanf("%d", &palpite);

        if (palpite == num_secreto) {
            acertou = 1;
            break;
        } else {
            printf("Errou!\n");
        }
    }

    if (acertou) {
        printf("\nParabens! Voce adivinhou o numero na tentativa %d.\n", tentativa);
    } else {
        printf("\nQue pena, suas chances acabaram. O numero era %d.\n", num_secreto);
    }

    return 0;
}