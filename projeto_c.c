#include <stdio.h>
#include <math.h>

#define TAXA_POUPANCA 0.0841
#define TAXA_SELIC    0.15
#define TAXA_CDI      0.1490
#define TAXA_CDB      0.1410

void exibirCabecalho(void) {
    printf("===============================================================\n");
    printf("                  Sistema De Investimentos\n");
    printf("===============================================================\n");
    printf("Aluno     : Pedro Murilo Oliveira dos Santos\n");
    printf("Matricula : 252014537\n");
    printf("Disciplina: Algoritmos e Programacao de Computadores\n");
    printf("Professor : Clenio Emidio\n");
    printf("===============================================================\n\n");
}

void exibirExplicacao(void) {
    printf("Esse programa tem como objetivo proporcionar ao usuario a simulacao de quatro\n");
    printf("operacoes de rendimento extremamente seguras e rentaveis.\n");
    printf("O metodo de utilizacao e intuitivo: escolha o investimento pelo numero,\n");
    printf("informe o valor a ser depositado e o tempo desejado; ao final sera informado\n");
    printf("o valor com a atualizacao monetaria.\n\n");
}

void exibirMenu(void) {
    printf("---------------------------------------------------------------\n");
    printf("Escolha o tipo de investimento:\n");
    printf("  1 - Poupanca (8,41%% ao ano)\n");
    printf("  2 - Tesouro Selic (15,00%% ao ano)\n");
    printf("  3 - CDI (14,90%% ao ano)\n");
    printf("  4 - CDB Prefixado (14,10%% ao ano)\n");
    printf("  5 - Sair\n");
    printf("Digite a sua opcao: ");
}

double calcularMontante(double principal, double taxaAnual, int meses) {
    double anos = (double) meses / 12.0;
    return principal * pow(1.0 + taxaAnual, anos);
}

void limparBuffer(void) {
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) {
    }
}

int main(void) {
    int opcao = 0;
    double valor;
    int meses;
    double resultado;

    exibirCabecalho();
    exibirExplicacao();

    while (1) {
        exibirMenu();

        if (scanf("%d", &opcao) != 1) {
            printf("\nErro de leitura. Por favor, digite um numero de 1 a 5.\n\n");
            limparBuffer();
            continue;
        }
        limparBuffer();

        if (opcao == 5) {
            printf("\nEncerrando o programa. Obrigado por utilizar nosso sistema!\n");
            break;
        }

        switch (opcao) {
            case 1:
                printf("\nVoce escolheu: Poupanca\n");
                printf("Informe o valor a ser investido em reais: R$ ");
                if (scanf("%lf", &valor) != 1) {
                    printf("Entrada invalida para valor.\n\n");
                    limparBuffer();
                    break;
                }
                printf("Informe o numero de meses para o investimento: ");
                if (scanf("%d", &meses) != 1) {
                    printf("Entrada invalida para meses.\n\n");
                    limparBuffer();
                    break;
                }
                limparBuffer();
                resultado = calcularMontante(valor, TAXA_POUPANCA, meses);
                printf("\nApos %d mes(es) aplicado(s) na Poupanca, o valor sera: R$ %.2f\n\n",
                       meses, resultado);
                break;

            case 2:
                printf("\nVoce escolheu: Tesouro Selic\n");
                printf("Informe o valor a ser investido em reais: R$ ");
                if (scanf("%lf", &valor) != 1) {
                    printf("Entrada invalida para valor.\n\n");
                    limparBuffer();
                    break;
                }
                printf("Informe o numero de meses para o investimento: ");
                if (scanf("%d", &meses) != 1) {
                    printf("Entrada invalida para meses.\n\n");
                    limparBuffer();
                    break;
                }
                limparBuffer();
                resultado = calcularMontante(valor, TAXA_SELIC, meses);
                printf("\nApos %d mes(es) aplicado(s) no Tesouro Selic, o valor sera: R$ %.2f\n\n",
                       meses, resultado);
                break;

            case 3:
                printf("\nVoce escolheu: CDI\n");
                printf("Informe o valor a ser investido em reais: R$ ");
                if (scanf("%lf", &valor) != 1) {
                    printf("Entrada invalida para valor.\n\n");
                    limparBuffer();
                    break;
                }
                printf("Informe o numero de meses para o investimento: ");
                if (scanf("%d", &meses) != 1) {
                    printf("Entrada invalida para meses.\n\n");
                    limparBuffer();
                    break;
                }
                limparBuffer();
                resultado = calcularMontante(valor, TAXA_CDI, meses);
                printf("\nApos %d mes(es) aplicado(s) no CDI, o valor sera: R$ %.2f\n\n",
                       meses, resultado);
                break;

            case 4:
                printf("\nVoce escolheu: CDB Prefixado\n");
                printf("Informe o valor a ser investido em reais: R$ ");
                if (scanf("%lf", &valor) != 1) {
                    printf("Entrada invalida para valor.\n\n");
                    limparBuffer();
                    break;
                }
                printf("Informe o numero de meses para o investimento: ");
                if (scanf("%d", &meses) != 1) {
                    printf("Entrada invalida para meses.\n\n");
                    limparBuffer();
                    break;
                }
                limparBuffer();
                resultado = calcularMontante(valor, TAXA_CDB, meses);
                printf("\nApos %d mes(es) aplicado(s) no CDB Prefixado, o valor sera: R$ %.2f\n\n",
                       meses, resultado);
                break;

            default:
                printf("\nOpcao invalida. Por favor, escolha uma opcao de 1 a 5.\n\n");
                break;
        }

        printf("===============================================================\n\n");
    }

    return 0;
}
