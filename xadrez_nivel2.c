// =============================================================
// Programa: Movimentação das Peças de Xadrez - Nível Intermediário
// Descrição: Simula o movimento de quatro peças de xadrez
//            (Torre, Bispo, Rainha e Cavalo) utilizando diferentes
//            estruturas de repetição em C (for, while, do-while)
//            e loops aninhados para o movimento em "L" do Cavalo.
// =============================================================

#include <stdio.h>

int main() {

    // ----------------------------------------------------------
    // Definição do número de casas para cada peça
    // ----------------------------------------------------------
    int casasTorre  = 5;   // Torre: 5 casas para a direita
    int casasBispo  = 5;   // Bispo: 5 casas na diagonal (cima-direita)
    int casasRainha = 8;   // Rainha: 8 casas para a esquerda

    // Cavalo: movimento em "L" - 2 casas para baixo + 1 casa para a esquerda
    int casasCavaloBaixo    = 2;   // Parte vertical do "L"
    int casasCavaloEsquerda = 1;   // Parte horizontal do "L"

    // Variáveis auxiliares de controle dos laços
    int i;          // Contador para o laço for (Torre e Cavalo)
    int j;          // Contador para o laço interno aninhado (Cavalo)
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

    // ==========================================================
    // CAVALO - Movimento em "L": 2 casas para baixo, 1 para a esquerda
    // Estruturas utilizadas: loops aninhados (for externo + do-while interno)
    //
    // O Cavalo se move em formato de "L":
    //   - Primeiro percorre 2 casas na vertical (para baixo)
    //   - Depois percorre 1 casa na horizontal (para a esquerda)
    //
    // O loop externo (for) controla as duas etapas do movimento:
    //   Etapa 1 -> parte vertical (baixo)
    //   Etapa 2 -> parte horizontal (esquerda)
    //
    // O loop interno (do-while) percorre o número de casas
    // correspondente a cada etapa do "L".
    // ==========================================================
    printf("\n=== Cavalo (loops aninhados: for + do-while) ===\n");

    // Loop externo (for): percorre as 2 etapas do movimento em "L"
    for (i = 1; i <= 2; i++) {

        // Etapa 1: movimento vertical (2 casas para baixo)
        if (i == 1) {
            j = 1;
            // Loop interno (do-while): percorre as casas para baixo
            do {
                printf("Baixo\n");
                j++;
            } while (j <= casasCavaloBaixo);
        }

        // Etapa 2: movimento horizontal (1 casa para a esquerda)
        if (i == 2) {
            j = 1;
            // Loop interno (do-while): percorre as casas para a esquerda
            do {
                printf("Esquerda\n");
                j++;
            } while (j <= casasCavaloEsquerda);
        }
    }

    return 0;
}
