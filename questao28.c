#include <stdio.h>

int main() {
    int i, sexo;
    float altura, soma_altura_populacao = 0, soma_altura_mulheres = 0;
    int qtd_homens = 0, qtd_mulheres = 0, mulheres_abaixo_165 = 0;

    for(i = 0; i < 50; i++) {
        printf("\nHabitante %d:\n", i + 1);
        printf("Digite a altura (em metros): ");
        scanf("%f", &altura);
        printf("Digite o sexo (0-Masc, 1-Fem): ");
        scanf("%d", &sexo);

        soma_altura_populacao += altura;

        if(sexo == 0) {
            qtd_homens++;
        } else if(sexo == 1) {
            qtd_mulheres++;
            soma_altura_mulheres += altura;
            if(altura < 1.65) {
                mulheres_abaixo_165++;
            }
        } else {
            printf("Sexo invalido! Considerando como ignorado nesta contagem.\n");
        }
    }

    printf("\n--- Resultados da Pesquisa ---\n");
    if(qtd_mulheres > 0) {
        printf("a) Media de altura das mulheres: %.2f m\n", soma_altura_mulheres / qtd_mulheres);
        printf("d) Quantidade de mulheres: %d\n", qtd_mulheres);
        printf("e) Percentual de mulheres abaixo de 1.65m: %.2f%%\n", ((float)mulheres_abaixo_165 / qtd_mulheres) * 100);
    } else {
        printf("Nenhuma mulher registrada.\n");
    }

    printf("b) Media de altura da populacao: %.2f m\n", soma_altura_populacao / 50.0);
    printf("c) Percentual de homens: %.2f%%\n", ((float)qtd_homens / 50.0) * 100);

    return 0;
}