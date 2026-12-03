#include <stdio.h>

int main(void) {
    int opcao;
    double saldoInicial = 0.0;
    double totalEntradas = 0.0;
    double totalSaidas = 0.0;
    double valor = 0.0;
    double saldoEsperado, saldoContado, diferenca;

    printf("=== CONTROLE SIMPLES DE FECHAMENTO DE CAIXA ===\n");
    printf("Informe o saldo inicial do caixa: ");
    scanf("%lf", &saldoInicial);

    do {
        printf("\n1 - Registrar entrada\n");
        printf("2 - Registrar saida/despesa\n");
        printf("3 - Encerrar e conferir fechamento\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                printf("Valor da entrada: ");
                scanf("%lf", &valor);
                if (valor > 0) {
                    totalEntradas += valor;
                } else {
                    printf("Valor invalido. Digite um numero maior que zero.\n");
                }
                break;

            case 2:
                printf("Valor da saida: ");
                scanf("%lf", &valor);
                if (valor > 0) {
                    totalSaidas += valor;
                } else {
                    printf("Valor invalido. Digite um numero maior que zero.\n");
                }
                break;

            case 3:
                saldoEsperado = saldoInicial + totalEntradas - totalSaidas;
                printf("\n--- RESUMO DO CAIXA ---\n");
                printf("Saldo inicial:   R$ %.2f\n", saldoInicial);
                printf("Total entradas:  R$ %.2f\n", totalEntradas);
                printf("Total saidas:    R$ %.2f\n", totalSaidas);
                printf("Saldo esperado:  R$ %.2f\n", saldoEsperado);

                printf("Informe o valor contado fisicamente: ");
                scanf("%lf", &saldoContado);

                diferenca = saldoContado - saldoEsperado;
                printf("Diferenca:       R$ %.2f\n", diferenca);

                if (diferenca == 0.0) {
                    printf("Status: Caixa conferido sem divergencias.\n");
                } else if (diferenca > 0.0) {
                    printf("Status: Sobra de caixa identificada.\n");
                } else {
                    printf("Status: Falta de caixa identificada.\n");
                }
                break;

            default:
                printf("Opcao invalida. Tente novamente.\n");
                break;
        }
    } while (opcao != 3);

    return 0;
}
