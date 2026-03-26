#include <stdio.h>

int main() {
    float altura, maior_altura = 0.0, menor_altura = 999.0, soma_altura_mulheres = 0.0;
    int sexo, num_homens = 0, num_mulheres = 0, mulheres_abaixo_168 = 0;

    while (1) {
        printf("\nDigite a altura (ou <= 0 para encerrar): ");
        scanf("%f", &altura);

        if (altura <= 0) {
            break; 
        }

        printf("Digite o sexo (1-Masculino, 2-Feminino): ");
        scanf("%d", &sexo);

        if (altura > maior_altura) maior_altura = altura;
        if (altura < menor_altura) menor_altura = altura;


        if (sexo == 1) {
            num_homens++;
        } else if (sexo == 2) {
            num_mulheres++;
            soma_altura_mulheres += altura;
            if (altura < 1.68) {
                mulheres_abaixo_168++;
            }
        } else {
            printf("Sexo invalido. Digite 1 ou 2.\n");
        }
    }

    printf("\n--- Resultados ---\n");
    if (maior_altura > 0.0) {
        printf("Maior altura: %.2f\n", maior_altura);
        printf("Menor altura: %.2f\n", menor_altura);
        printf("Numero de homens: %d\n", num_homens);
        
        if (num_mulheres > 0) {
            printf("Media de altura das mulheres: %.2f\n", soma_altura_mulheres / num_mulheres);
            printf("Percentual de mulheres abaixo de 1.68: %.2f%%\n", (float)mulheres_abaixo_168 / num_mulheres * 100);
        } else {
            printf("Nenhuma mulher foi registrada.\n");
        }
    } else {
        printf("Nenhum dado valido foi inserido.\n");
    }

    return 0;
}