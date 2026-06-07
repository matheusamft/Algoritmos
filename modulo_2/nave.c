#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {

    int combustivel = 50;
    int pontos = 0;
    int numero;
    int resposta;

    srand(time(NULL));

    printf("=================================\n");
    printf(" NAVE ESPACIAL SEM COMBUSTIVEL\n");
    printf("=================================\n");

    while(combustivel > 0 && combustivel < 100) {

        numero = rand() % 8 + 2;

        printf("\nCombustivel atual: %d\n", combustivel);
        printf("Pontos: %d\n", pontos);

        printf("\nGerador de energia ativado!\n");
        printf("Digite um multiplo de %d: ", numero);
        scanf("%d", &resposta);

        if(resposta % numero == 0) {
            printf("Acertou! Energia coletada.\n");
            combustivel += 10;
            pontos += 10;
        }
        else {
            printf("Errou! Houve desperdicio de energia.\n");
            combustivel -= 15;
        }
    }

    printf("\n==============================\n");

    if(combustivel >= 100) {
        printf("PARABENS!\n");
        printf("Voce conseguiu abastecer a nave!\n");
    }
    else {
        printf("GAME OVER!\n");
        printf("A nave ficou sem combustivel.\n");
    }

    printf("Pontuacao final: %d\n", pontos);

    return 0;
}