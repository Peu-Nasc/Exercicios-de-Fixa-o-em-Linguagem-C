#include <stdio.h>

int main() {
    int vezes, total_alunos = 0;
    int menos_10 = 0, entre_10_15 = 0, acima_15 = 0;

    while (1) {
        printf("Vezes que usou o restaurante (negativo para sair): ");
        scanf("%d", &vezes);

        if (vezes < 0) {
            break;
        }

        total_alunos++;

        if (vezes < 10) {
            menos_10++;
        } else if (vezes <= 15) {
            entre_10_15++;
        } else {
            acima_15++;
        }
    }

    if (total_alunos > 0) {
        printf("\n--- Resultados da Pesquisa ---\n");
        printf("d) Numero de alunos entrevistados: %d\n", total_alunos);
        printf("a) Utilizou menos de 10 vezes: %.2f%%\n", (float)menos_10 / total_alunos * 100);
        printf("b) Utilizou entre 10 e 15 vezes: %.2f%%\n", (float)entre_10_15 / total_alunos * 100);
        printf("c) Utilizou acima de 15 vezes: %.2f%%\n", (float)acima_15 / total_alunos * 100);
    } else {
        printf("\nNenhum aluno foi entrevistado.\n");
    }

    return 0;
}