#include <stdio.h>

int main() {

    // Variáveis da Carta 1
    char estado1[3];
    char codigo1[10];
    char cidade1[50];
    int populacao1;
    int turisticos1;
    float area1;
    float pib1;
    float densidade1;
    float pibpercapta1;

    //variaveis carta 2

    char estado2[3];
    char codigo2[10];
    char cidade2[50];
    int populacao2;
    int turisticos2;
    float area2;
    float pib2;
    float densidade2;
    float pibpercapta2;


    //Entrada carta 1

   printf("=== Cadastro da Carta 1 ===\n");

    printf("Digite o Estado: ");
    scanf("%2s", estado1);

    printf("Digite o Codigo da Carta: ");
    scanf("%9s", codigo1);

    printf("Digite o Nome da Cidade: ");
    scanf(" %[^\n]", cidade1);

    printf("Digite a Populacao: ");
    scanf("%d", &populacao1);

    printf("Digite a Area da cidade (km2): ");
    scanf("%f", &area1);

    printf("Digite o PIB (em bilhoes de reais): ");
    scanf("%f", &pib1);

    printf("Digite o Numero de Pontos Turisticos: ");
    scanf("%d", &turisticos1);

    // calculando dencisade populacional e renda per capita 

    densidade1 = (populacao1 / area1);
    pibpercapta1 = (pib1 / populacao1);

    //Entrada carta 2

    printf("\n=== Cadastro da Carta 2 ===\n");

    printf("Digite o Estado: ");
    scanf("%2s", estado2);

    printf("Digite o Codigo da Carta: ");
    scanf("%9s", codigo2);

    printf("Digite o Nome da Cidade: ");
    scanf(" %[^\n]", cidade2);

    printf("Digite a Populacao: ");
    scanf("%d", &populacao2);

    printf("Digite a Area da cidade (km2): ");
    scanf("%f", &area2);

    printf("Digite o PIB (em bilhoes de reais): ");
    scanf("%f", &pib2);

    printf("Digite o Numero de Pontos Turisticos: ");
    scanf("%d", &turisticos2);

    // calculando dencisade populacional e renda per capita 

    densidade2 = (populacao2 / area2);
    pibpercapta2 = (pib2 / populacao2);

    //Saida carta 1
    printf("\nCarta 1:\n");
    printf("Estado: %s\n", estado1);
    printf("Codigo: %s\n", codigo1);
    printf("Nome da Cidade: %s\n", cidade1);
    printf("Populacao: %d\n", populacao1);
    printf("Area(km²): %.2f\n", area1);
    printf("PIB: %.2f bilhoes de reais\n", pib1);
    printf("Numero de Pontos Turisticos: %d\n", turisticos1);
    printf("Densidade Populacional(hab/km2): %.2f\n", densidade1);
    printf("Renda per capita: %.2f\n", pibpercapta1);

    //Saida carta 2
    printf("\nCarta 2:\n");
    printf("Estado: %s\n", estado2);
    printf("Codigo: %s\n", codigo2);
    printf("Nome da Cidade: %s\n", cidade2);
    printf("Populacao: %d\n", populacao2);
    printf("Area(km²): %.2f km²\n", area2);
    printf("PIB: %.2f bilhoes de reais\n", pib2);
    printf("Numero de Pontos Turisticos: %d\n", turisticos2);
    printf("Densidade Populacional(hab/km²): %.1f\n", densidade2);
    printf("Renda per capita: %.1f\n", pibpercapta2);

    return 0;
}
