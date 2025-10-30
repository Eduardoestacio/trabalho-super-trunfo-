
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Estrutura que define uma carta do Super Trunfo
struct Carta {
    char nome[30];
    int ataque;
    int defesa;
    int mobilidade;
    int valor;
};

int main() {
    struct Carta carta1, carta2;
    int opcao, atributo;
    char continuar;

    // Cadastrando cartas manualmente (poderia vir de arquivo ou banco)
    strcpy(carta1.nome, "Rainha");
    carta1.ataque = 95;
    carta1.defesa = 70;
    carta1.mobilidade = 95;
    carta1.valor = 100;

    strcpy(carta2.nome, "Torre");
    carta2.ataque = 75;
    carta2.defesa = 80;
    carta2.mobilidade = 40;
    carta2.valor = 85;

    do {
        system("clear || cls");
        printf("===== SUPER TRUNFO: PEÇAS DE XADREZ =====\n");
        printf("Carta 1: %s\n", carta1.nome);
        printf("Carta 2: %s\n\n", carta2.nome);

        printf("Escolha o atributo para comparar:\n");
        printf("1 - Ataque\n");
        printf("2 - Defesa\n");
        printf("3 - Mobilidade\n");
        printf("4 - Valor\n");
        printf("5 - Comparar dois atributos (modo avançado)\n");
        printf("Opção: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                printf("\nComparando ATAQUE:\n");
                printf("%s: %d  vs  %s: %d\n", carta1.nome, carta1.ataque, carta2.nome, carta2.ataque);
                (carta1.ataque > carta2.ataque) ? 
                    printf("Resultado: %s venceu!\n", carta1.nome) : 
                    printf("Resultado: %s venceu!\n", carta2.nome);
                break;

            case 2:
                printf("\nComparando DEFESA:\n");
                printf("%s: %d  vs  %s: %d\n", carta1.nome, carta1.defesa, carta2.nome, carta2.defesa);
                if (carta1.defesa > carta2.defesa)
                    printf("Resultado: %s venceu!\n", carta1.nome);
                else if (carta1.defesa < carta2.defesa)
                    printf("Resultado: %s venceu!\n", carta2.nome);
                else
                    printf("Empate!\n");
                break;

            case 3:
                printf("\nComparando MOBILIDADE:\n");
                printf("%s: %d  vs  %s: %d\n", carta1.nome, carta1.mobilidade, carta2.nome, carta2.mobilidade);
                (carta1.mobilidade == carta2.mobilidade) ? 
                    printf("Empate!\n") : 
                    printf("Resultado: %s venceu!\n", (carta1.mobilidade > carta2.mobilidade) ? carta1.nome : carta2.nome);
                break;

            case 4:
                printf("\nComparando VALOR:\n");
                printf("%s: %d  vs  %s: %d\n", carta1.nome, carta1.valor, carta2.nome, carta2.valor);
                if (carta1.valor > carta2.valor)
                    printf("Resultado: %s venceu!\n", carta1.nome);
                else if (carta1.valor < carta2.valor)
                    printf("Resultado: %s venceu!\n", carta2.nome);
                else
                    printf("Empate!\n");
                break;

            case 5:
                printf("\nModo avançado: comparar dois atributos combinados.\n");
                printf("Escolha o primeiro atributo (1-4): ");
                scanf("%d", &atributo);

                int soma1 = 0, soma2 = 0;
                switch (atributo) {
                    case 1: soma1 += carta1.ataque; soma2 += carta2.ataque; break;
                    case 2: soma1 += carta1.defesa; soma2 += carta2.defesa; break;
                    case 3: soma1 += carta1.mobilidade; soma2 += carta2.mobilidade; break;
                    case 4: soma1 += carta1.valor; soma2 += carta2.valor; break;
                    default: printf("Atributo inválido!\n"); continue;
                }

                printf("Escolha o segundo atributo (1-4): ");
                scanf("%d", &atributo);

                switch (atributo) {
                    case 1: soma1 += carta1.ataque; soma2 += carta2.ataque; break;
                    case 2: soma1 += carta1.defesa; soma2 += carta2.defesa; break;
                    case 3: soma1 += carta1.mobilidade; soma2 += carta2.mobilidade; break;
                    case 4: soma1 += carta1.valor; soma2 += carta2.valor; break;
                    default: printf("Atributo inválido!\n"); continue;
                }

                printf("\nResultado combinado: %s (%d) vs %s (%d)\n", carta1.nome, soma1, carta2.nome, soma2);
                (soma1 > soma2) ? 
                    printf("Resultado: %s venceu!\n", carta1.nome) : 
                    (soma1 < soma2) ? 
                        printf("Resultado: %s venceu!\n", carta2.nome) : 
                        printf("Empate!\n");
                break;

            default:
                printf("\nOpção inválida!\n");
        }

        printf("\nDeseja fazer nova comparação? (s/n): ");
        scanf(" %c", &continuar);

    } while (continuar == 's' || continuar == 'S');

    printf("\nEncerrando o jogo...\n");
    return 0;
}
