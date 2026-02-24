#include <stdio.h>

int main() {

    // Declaração das variáveis
    char estado;
    int cidade;

    unsigned long int populacao;
    float area;
    float pib;
    int pontosTuristicos;

    float densidade;
    float pibPerCapita;

    printf("=== SUPER TRUNFO - PAISES ===\n\n");

    // Entrada de dados
    printf("Digite a letra do estado (A a H): ");
    scanf(" %c", &estado);

    printf("Digite o numero da cidade (1 a 4): ");
    scanf("%d", &cidade);

    printf("Digite a populacao: ");
    scanf("%lu", &populacao);

    printf("Digite a area (km²): ");
    scanf("%f", &area);

    printf("Digite o PIB: ");
    scanf("%f", &pib);

    printf("Digite o numero de pontos turisticos: ");
    scanf("%d", &pontosTuristicos);

    // Cálculos automáticos (Nível Aventureiro)
    densidade = populacao / area;
    pibPerCapita = pib / populacao;

    // Saída organizada
    printf("\n=== DADOS DA CARTA ===\n");
    printf("Codigo da carta: %c0%d\n", estado, cidade);
    printf("Populacao: %lu\n", populacao);
    printf("Area: %.2f km²\n", area);
    printf("PIB: %.2f\n", pib);
    printf("Pontos Turisticos: %d\n", pontosTuristicos);
    printf("Densidade Populacional: %.2f hab/km²\n", densidade);
    printf("PIB per Capita: %.2f\n", pibPerCapita);

    return 0;
}
🎯 O que você está usando aqui

scanf() → entrada de dados

printf() → saída

Variáveis

Cálculos matemáticos

Formatação com %.2f

Concatenação no código da carta (%c0%d)

⚠️ Dica importante (mentalidade de engenheira 👀)

Se isso for trabalho de faculdade, provavelmente o próximo nível vai pedir:

Estrutura (struct)

Vetor de cartas

Cadastro de várias cidades

Comparação entre cartas

Então já guarda isso na cabeça.

Se você quiser, posso agora:

Transformar isso em versão com struct

Fazer versão que cadastra várias cartas (usando vetor)

Te explicar linha por linha para você apresentar

Qual você quer fazer?

preciso que o codigo seja comentado

Perfeito. Agora você está pensando certo — código comentado mostra que você entende o que fez.

Vou comentar de forma clara e objetiva (sem comentário inútil).

💻 Código comentado – Super Trunfo (Nível Aventureiro)
#include <stdio.h>  // Biblioteca para entrada e saída de dados

int main() {

    // Declaração das variáveis para identificar a carta
    char estado;              // Letra do estado (A a H)
    int cidade;               // Número da cidade (1 a 4)

    // Variáveis com dados inseridos pelo usuário
    unsigned long int populacao;  // População da cidade
    float area;                   // Área da cidade em km²
    float pib;                    // Produto Interno Bruto da cidade
    int pontosTuristicos;         // Número de pontos turísticos

    // Variáveis para propriedades calculadas automaticamente
    float densidade;      // Densidade populacional
    float pibPerCapita;   // PIB por habitante

    // Título do programa
    printf("=== SUPER TRUNFO - PAISES ===\n\n");

    // =============================
    // Entrada de dados pelo usuário
    // =============================

    printf("Digite a letra do estado (A a H): ");
    scanf(" %c", &estado);  // Espaço antes do %c evita erro de leitura

    printf("Digite o numero da cidade (1 a 4): ");
    scanf("%d", &cidade);

    printf("Digite a populacao: ");
    scanf("%lu", &populacao);

    printf("Digite a area (km²): ");
    scanf("%f", &area);

    printf("Digite o PIB: ");
    scanf("%f", &pib);

    printf("Digite o numero de pontos turisticos: ");
    scanf("%d", &pontosTuristicos);

    // =============================
    // Cálculos automáticos
    // =============================

    // Densidade populacional = população ÷ área
    densidade = populacao / area;

    // PIB per capita = PIB ÷ população
    pibPerCapita = pib / populacao;

    // =============================
    // Exibição dos resultados
    // =============================

    printf("\n=== DADOS DA CARTA ===\n");

    // Código da carta formado pela letra do estado + número da cidade
    printf("Codigo da carta: %c0%d\n", estado, cidade);

    printf("Populacao: %lu\n", populacao);
    printf("Area: %.2f km²\n", area);
    printf("PIB: %.2f\n", pib);
    printf("Pontos Turisticos: %d\n", pontosTuristicos);

    // Exibição das propriedades calculadas
    printf("Densidade Populacional: %.2f hab/km²\n", densidade);
    printf("PIB per Capita: %.2f\n", pibPerCapita);

    return 0;  // Indica que o programa terminou corretamente
}
