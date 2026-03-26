#include <stdio.h>

int main() {
    int anos, cigarros_por_dia, total_cigarros;
    float preco_carteira, total_gasto;

    printf("Quantos anos voce ja fuma? ");
    scanf("%d", &anos);
    
    printf("Quantos cigarros fuma por dia? ");
    scanf("%d", &cigarros_por_dia);
    
    printf("Qual o preco de uma carteira? R$ ");
    scanf("%f", &preco_carteira);

    total_cigarros = anos * 365 * cigarros_por_dia;
    
    total_gasto = (total_cigarros / 20.0) * preco_carteira;

    printf("Voce ja gastou aproximadamente R$ %.2f com cigarros.\n", total_gasto);

    return 0;
}