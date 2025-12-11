#include    <stdio.h>
#include    <stdlib.h> 
#include    <time.h>

int main() {
    int numeroJogador, NumeroComputador, resultado;
    char tipoComparacao;

    srand(time(0));// Semente para números aleatórios
    NumeroComputador = rand() % 100 + 1; // Número aleatório entre 1 e 100

    // inicio de jogo
    printf("Bem-vindo ao jogo de maior, menor ou igual!\n");
    printf("escolha um numero e um tipo de comparação:\n");
    printf("m - maior\n");
    printf("n - menor\n");  
    printf("i - igual\n");
    printf("Digite o tipo de comparação (m/n/i): ");
    scanf(" %c", &tipoComparacao);
     printf("Digite seu número (1-100): ");
    scanf("%d", &numeroJogador);

    

    // criaçao do menu
    switch (tipoComparacao) {
        case 'm':
        case 'M':   
            printf("Você escolheu maior.\n");
            resultado = (numeroJogador > NumeroComputador) ? 1 : 0;
            //exibir número do computador
            printf("Número do Computador: %d\n", NumeroComputador);
          break;
        case 'n':
        case 'N':
           printf("Você escolheu menor.\n");
           resultado = (numeroJogador < NumeroComputador) ? 1 : 0;
           printf("Número do Computador: %d\n", NumeroComputador);
            break;
        case 'i':
        case 'I':
            printf("Você escolheu igual.\n");
            resultado = (numeroJogador == NumeroComputador) ? 1 : 0;
            printf("Número do Computador: %d\n", NumeroComputador);
            break;
        default:
            printf("Opção inválida! Por favor, escolha m, n ou i.\n");
            break;
    }
    // exibir resultado
    if (resultado == 1) {
        printf("Parabéns! Você venceu!\n");
    } else {
        printf("Que pena! Você perdeu. Tente novamente.\n");
    }

    
}