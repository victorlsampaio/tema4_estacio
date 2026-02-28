// =============================================================
// Programa: Movimentação das Peças de Xadrez - Nível Iniciante
// Descrição: Simula o movimento de três peças de xadrez
//            (Torre, Bispo e Rainha) utilizando diferentes
//            estruturas de repetição em C (for, while, do-while).
// =============================================================

#include <stdio.h>

int main() {

    // ----------------------------------------------------------
    // Definição do número de casas para cada peça
    // ----------------------------------------------------------
    int casasTorre  = 5;   // Torre: 5 casas para a direita
    int casasBispo  = 5;   // Bispo: 5 casas na diagonal (cima-direita)
    int casasRainha = 8;   // Rainha: 8 casas para a esquerda

    // Variáveis auxiliares de controle dos laços
    int i;          // Contador para o laço for (Torre)
    int contador;   // Contador para o laço while (Bispo)

    // ==========================================================
    // TORRE - Movimento: 5 casas para a direita
    // Estrutura utilizada: for
    // A Torre se move em linha reta (horizontal ou vertical).
    // Aqui simulamos o movimento horizontal para a direita.
    // ==========================================================
    printf("=== Torre (for) ===\n");

    for (i = 1; i <= casasTorre; i++) {
        printf("Direita\n");
    }

    // ==========================================================
    // BISPO - Movimento: 5 casas na diagonal (cima e direita)
    // Estrutura utilizada: while
    // O Bispo se move na diagonal, então a cada casa percorrida
    // imprimimos as duas direções que compõem a diagonal.
    // ==========================================================
    printf("\n=== Bispo (while) ===\n");

    contador = 1;
    while (contador <= casasBispo) {
        printf("Cima\n");
        printf("Direita\n");
        contador++;
    }

    // ==========================================================
    // RAINHA - Movimento: 8 casas para a esquerda
    // Estrutura utilizada: do-while
    // A Rainha pode se mover em qualquer direção.
    // Aqui simulamos o movimento horizontal para a esquerda.
    // ==========================================================
    printf("\n=== Rainha (do-while) ===\n");

    i = 1;
    do {
        printf("Esquerda\n");
        i++;
    } while (i <= casasRainha);

    return 0;
}
