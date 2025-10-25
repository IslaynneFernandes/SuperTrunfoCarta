/*
Trabalho de Programação - Super Triunfo
Curso: Ciência da Computação - Estácio
Aluna: Islaynne Fernandes Amorim
*/

#include <stdio.h>

// Estrutura que representa uma carta do jogo Super Trunfo
struct Carta {
    char pais[30];
    char capital[30];
    int populacao;
    float area;
    float pib;
    int pontos_turisticos;
};

// Funcao para exibir os dados de uma carta
void exibirCarta(struct Carta c) {
    printf("\nPais: %s\n", c.pais);
    printf("Capital: %s\n", c.capital);
    printf("Populacao: %d\n", c.populacao);
    printf("Area: %.2f km2\n", c.area);
    printf("PIB: %.2f bilhoes\n", c.pib);
    printf("Pontos turisticos: %d\n", c.pontos_turisticos);
}

int main() {
    struct Carta carta1, carta2;
    int opcao, atributo;

    printf("=== Super Trunfo - Comparador de Cartas ===\n\n");

    // Cadastro das cartas
    printf("Digite o nome do primeiro pais: ");
    scanf(" %[^
]", carta1.pais);
    printf("Digite a capital: ");
    scanf(" %[^
]", carta1.capital);
    printf("Populacao: ");
    scanf("%d", &carta1.populacao);
    printf("Area (em km2): ");
    scanf("%f", &carta1.area);
    printf("PIB (em bilhoes): ");
    scanf("%f", &carta1.pib);
    printf("Pontos turisticos: ");
    scanf("%d", &carta1.pontos_turisticos);

    printf("\n--- Agora o segundo pais ---\n");
    printf("Digite o nome do segundo pais: ");
    scanf(" %[^
]", carta2.pais);
    printf("Digite a capital: ");
    scanf(" %[^
]", carta2.capital);
    printf("Populacao: ");
    scanf("%d", &carta2.populacao);
    printf("Area (em km2): ");
    scanf("%f", &carta2.area);
    printf("PIB (em bilhoes): ");
    scanf("%f", &carta2.pib);
    printf("Pontos turisticos: ");
    scanf("%d", &carta2.pontos_turisticos);

    do {
        printf("\n===== MENU =====\n");
        printf("1 - Exibir cartas\n");
        printf("2 - Comparar um atributo\n");
        printf("3 - Comparar dois atributos\n");
        printf("0 - Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        if (opcao == 1) {
            printf("\n--- Carta 1 ---");
            exibirCarta(carta1);
            printf("\n--- Carta 2 ---");
            exibirCarta(carta2);
        }
        else if (opcao == 2) {
            printf("\nEscolha o atributo para comparar:\n");
            printf("1 - Populacao\n2 - Area\n3 - PIB\n4 - Pontos Turisticos\n");
            scanf("%d", &atributo);

            if (atributo == 1) {
                printf("%s vence!\n", (carta1.populacao > carta2.populacao) ? carta1.pais : carta2.pais);
            } else if (atributo == 2) {
                printf("%s vence!\n", (carta1.area > carta2.area) ? carta1.pais : carta2.pais);
            } else if (atributo == 3) {
                printf("%s vence!\n", (carta1.pib > carta2.pib) ? carta1.pais : carta2.pais);
            } else if (atributo == 4) {
                printf("%s vence!\n", (carta1.pontos_turisticos > carta2.pontos_turisticos) ? carta1.pais : carta2.pais);
            } else {
                printf("Opcao invalida!\n");
            }
        }
        else if (opcao == 3) {
            int atributo1, atributo2;
            printf("\nEscolha o primeiro atributo:\n1 - Populacao\n2 - Area\n3 - PIB\n4 - Pontos Turisticos\n");
            scanf("%d", &atributo1);
            printf("Escolha o segundo atributo:\n1 - Populacao\n2 - Area\n3 - PIB\n4 - Pontos Turisticos\n");
            scanf("%d", &atributo2);

            // Estruturas de decisão aninhadas e encadeadas
            if (atributo1 == 1 && atributo2 == 3) {
                if (carta1.populacao > carta2.populacao && carta1.pib > carta2.pib)
                    printf("%s vence nas duas comparacoes!\n", carta1.pais);
                else if (carta2.populacao > carta1.populacao && carta2.pib > carta1.pib)
                    printf("%s vence nas duas comparacoes!\n", carta2.pais);
                else
                    printf("Empate nas comparacoes!\n");
            }
            else if (atributo1 == 2 && atributo2 == 4) {
                if (carta1.area > carta2.area && carta1.pontos_turisticos > carta2.pontos_turisticos)
                    printf("%s tem melhor area e mais turismo!\n", carta1.pais);
                else if (carta2.area > carta1.area && carta2.pontos_turisticos > carta1.pontos_turisticos)
                    printf("%s tem melhor area e mais turismo!\n", carta2.pais);
                else
                    printf("Empate nas comparacoes!\n");
            }
            else {
                printf("Combinacao de atributos nao disponivel no modo duplo.\n");
            }
        }
        else if (opcao == 0) {
            printf("Saindo do programa...\n");
        }
        else {
            printf("Opcao invalida!\n");
        }

    } while (opcao != 0);

    printf("\n=== Fim do programa ===\n");

    return 0;
}
