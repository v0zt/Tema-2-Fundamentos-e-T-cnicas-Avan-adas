#include <stdio.h>

int main() {
    unsigned long int pop1, pop2;
    float area1, area2;
    float pib1, pib2;
    int pontos1, pontos2;

    float dens1, dens2;
    float pibpc1, pibpc2;
    float super1, super2;

    printf("Carta 1\n");
    printf("Populacao: ");
    scanf("%lu", &pop1);
    printf("Area: ");
    scanf("%f", &area1);
    printf("PIB: ");
    scanf("%f", &pib1);
    printf("Pontos Turisticos: ");
    scanf("%d", &pontos1);

    printf("\nCarta 2\n");
    printf("Populacao: ");
    scanf("%lu", &pop2);
    printf("Area: ");
    scanf("%f", &area2);
    printf("PIB: ");
    scanf("%f", &pib2);
    printf("Pontos Turisticos: ");
    scanf("%d", &pontos2);

    dens1 = (float)pop1 / area1;
    dens2 = (float)pop2 / area2;

    pibpc1 = pib1 / (float)pop1;
    pibpc2 = pib2 / (float)pop2;

    super1 = (float)pop1 + area1 + pib1 + pontos1 + pibpc1 + (1.0f / dens1);
    super2 = (float)pop2 + area2 + pib2 + pontos2 + pibpc2 + (1.0f / dens2);

    printf("\nComparacao de Cartas:\n\n");

    printf("Populacao: Carta 1 venceu (%d)\n", pop1 > pop2);
    printf("Area: Carta 1 venceu (%d)\n", area1 > area2);
    printf("PIB: Carta 1 venceu (%d)\n", pib1 > pib2);
    printf("Pontos Turisticos: Carta 1 venceu (%d)\n", pontos1 > pontos2);
    printf("Densidade Populacional: Carta 1 venceu (%d)\n", dens1 < dens2);
    printf("PIB per Capita: Carta 1 venceu (%d)\n", pibpc1 > pibpc2);
    printf("Super Poder: Carta 1 venceu (%d)\n", super1 > super2);

    return 0;
}