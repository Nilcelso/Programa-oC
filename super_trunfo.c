#include <stdio.h>

int main() {

    // Variáveis da Carta 1
    char estado[3];
    char codigo[10];
    char cidade[50];
    int populacao;
    int turisticos;
    float area;
    float pib;

    printf("Digite o Estado: ");
    scanf("%s", estado);

    printf("Digite o Codigo da Carta: ");
    scanf("%s", codigo);

    printf("Digite o Nome da Cidade: ");
    scanf(" %s", cidade);

    printf("Digite a Populacao: ");
    scanf("%d", &populacao);

    printf("Digite a Area da cidade (km2): ");
    scanf("%f", &area);

    printf("Digite o PIB (em bilhoes de reais): ");
    scanf("%f", &pib);

    printf("Digite o Numero de Pontos Turisticos: ");
    scanf("%d", &turisticos);

    printf("\nCarta 1:\n");
    printf("Estado: %s\n", estado);
    printf("Codigo: %s\n", codigo);
    printf("Nome da Cidade: %s\n", cidade);
    printf("Populacao: %d\n", populacao);
    printf("Area: %.2f km²\n", area);
    printf("PIB: %.2f bilhoes de reais\n", pib);
    printf("Numero de Pontos Turisticos: %d\n", turisticos);

    return 0;
}
