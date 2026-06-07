#include <stdio.h>

int main() {
    float renda;

    float moradia, alimentacao, transporte, outros;
    float totalDespesas, percentual;

    printf("=== FinControl+ - Controle Financeiro ===\n");

    // Entrada de dados
    printf("\nDigite sua renda mensal: ");
    scanf("%f", &renda);


    printf("\nGasto com moradia: ");
    scanf("%f", &moradia);

    printf("Gasto com alimentacao: ");
    scanf("%f", &alimentacao);


    printf("Gasto com transporte: ");
    scanf("%f", &transporte);


    printf("Outros gastos: ");
    scanf("%f", &outros);

    // Cálculos
    totalDespesas = moradia + alimentacao + transporte + outros;
    percentual = (totalDespesas / renda) * 100;


    // Resultados
    printf("\n=== RESULTADOS ===\n");
    printf("Total de despesas: R$ %.2f\n", totalDespesas);
    printf("Percentual comprometido: %.2f%%\n", percentual);
    // Maior despesa
    if (moradia >= alimentacao && moradia >= transporte && moradia >= outros) {
        printf("Maior gasto: Moradia\n");
    } else if (alimentacao >= moradia && alimentacao >= transporte && alimentacao >= outros) {
        printf("Maior gasto: Alimentacao\n");
    } else if (transporte >= moradia && transporte >= alimentacao && transporte >= outros) {
        printf("Maior gasto: Transporte\n");
    } else {
        printf("Maior gasto: Outros\n");
    }


    // Classificação financeira
    if (percentual > 80) {
        printf("\nALERTA CRITICO: Voce esta gastando mais do que ganha!\n");
    } else if (percentual > 60) {
        printf("\nSituacao: Alto comprometimento.\n");
    } else if (percentual > 30) {
        printf("\nSituacao: Moderado, cuidado com excessos.\n");
    } else {
        printf("\nSituacao: Saudavel.\n");
    }
    // Dicas personalizadas
    if (moradia > renda * 0.4) {
        printf("Dica: Moradia esta muito alta.\n");
    }
    if (alimentacao > renda * 0.3) {
        printf("Dica: Reveja gastos com alimentacao.\n");
    }
    if (transporte > renda * 0.2) {
        printf("Dica: Transporte elevado.\n");
    }
    if (outros > renda * 0.2) {
        printf("Dica: Muitos gastos extras.\n");
    }
}