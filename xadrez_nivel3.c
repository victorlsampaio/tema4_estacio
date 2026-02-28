// =============================================================
// Programa: Movimentação das Peças de Xadrez - Nível Avançado
// Descrição: Simula o movimento de quatro peças de xadrez
//            (Torre, Bispo, Rainha e Cavalo) utilizando técnicas
//            avançadas de programação:
//            - Recursividade para Torre, Bispo e Rainha
//            - Loops aninhados para o Bispo (vertical + horizontal)
//            - Loops complexos com continue/break para o Cavalo
// =============================================================

#include <stdio.h>

// ==============================================================
// FUNÇÕES RECURSIVAS - Declarações (protótipos)
// ==============================================================

// Função recursiva para o movimento da Torre
// Parâmetros: casasRestantes - número de casas ainda a percorrer
void moverTorre(int casasRestantes);

// Função recursiva para o movimento do Bispo
// Parâmetros: casasRestantes - número de casas na diagonal ainda a percorrer
void moverBispo(int casasRestantes);

// Função recursiva para o movimento da Rainha
// Parâmetros: casasRestantes - número de casas ainda a percorrer
void moverRainha(int casasRestantes);

// ==============================================================
// FUNÇÃO PRINCIPAL
// ==============================================================
int main() {

    // ----------------------------------------------------------
    // Definição do número de casas para cada peça
    // ----------------------------------------------------------
    int casasTorre  = 5;   // Torre: 5 casas para a direita
    int casasBispo  = 5;   // Bispo: 5 casas na diagonal (cima-direita)
    int casasRainha = 8;   // Rainha: 8 casas para a esquerda

    // Cavalo: movimento em "L" - 2 casas para cima + 1 casa para a direita
    int casasCavaloCima    = 2;   // Parte vertical do "L"
    int casasCavaloDireita = 1;   // Parte horizontal do "L"

    // Variáveis auxiliares de controle dos laços (Bispo e Cavalo)
    int i;   // Contador para loops externos
    int j;   // Contador para loops internos

    // ==========================================================
    // TORRE - Movimento: 5 casas para a direita
    // Técnica utilizada: RECURSIVIDADE
    //
    // A função moverTorre() é chamada com o número total de casas.
    // A cada chamada, imprime "Direita" e chama a si mesma com
    // (casasRestantes - 1), até que não restem mais casas (caso base).
    // ==========================================================
    printf("=== Torre (recursividade) ===\n");
    moverTorre(casasTorre);

    // ==========================================================
    // BISPO - Movimento: 5 casas na diagonal (cima e direita)
    // Técnica utilizada: RECURSIVIDADE + LOOPS ANINHADOS
    //
    // 1) Recursividade: a função moverBispo() imprime as duas
    //    direções da diagonal e se chama recursivamente.
    // 2) Loops aninhados: o loop externo controla o movimento
    //    vertical (Cima) e o interno controla o horizontal (Direita).
    // ==========================================================
    printf("\n=== Bispo (recursividade) ===\n");
    moverBispo(casasBispo);

    printf("\n=== Bispo (loops aninhados) ===\n");

    // Loop externo: controla o movimento vertical (Cima)
    // Cada iteração do loop externo representa uma casa na diagonal
    for (i = 1; i <= casasBispo; i++) {
        printf("Cima\n");

        // Loop interno: controla o movimento horizontal (Direita)
        // Para cada casa vertical, há uma casa horizontal correspondente
        for (j = 1; j <= 1; j++) {
            printf("Direita\n");
        }
    }

    // ==========================================================
    // RAINHA - Movimento: 8 casas para a esquerda
    // Técnica utilizada: RECURSIVIDADE
    //
    // A função moverRainha() é chamada com o número total de casas.
    // A cada chamada, imprime "Esquerda" e chama a si mesma com
    // (casasRestantes - 1), até que não restem mais casas (caso base).
    // ==========================================================
    printf("\n=== Rainha (recursividade) ===\n");
    moverRainha(casasRainha);

    // ==========================================================
    // CAVALO - Movimento em "L": 2 casas para cima, 1 para a direita
    // Técnica utilizada: LOOPS COMPLEXOS ANINHADOS com continue e break
    //
    // O Cavalo se move em formato de "L":
    //   - Primeiro percorre 2 casas na vertical (para cima)
    //   - Depois percorre 1 casa na horizontal (para a direita)
    //
    // Implementação com loops aninhados usando múltiplas variáveis
    // e controle de fluxo avançado (continue e break):
    //   - O loop externo (for) itera pelas etapas do "L"
    //   - O loop interno (while) percorre as casas de cada etapa
    //   - "continue" pula iterações inválidas
    //   - "break" interrompe o loop interno ao completar cada etapa
    // ==========================================================
    printf("\n=== Cavalo (loops complexos com continue/break) ===\n");

    // Loop externo (for) com múltiplas variáveis:
    // i = etapa atual (1 = vertical, 2 = horizontal)
    // j = contador de casas percorridas na etapa atual
    for (i = 1, j = 0; i <= 2; i++, j = 0) {

        // Loop interno (while) com condição composta:
        // Continua enquanto j for menor que o máximo de casas da etapa
        while (j < casasCavaloCima + casasCavaloDireita) {
            j++;

            // ---------------------------------------------------
            // Etapa 1: Movimento vertical (2 casas para cima)
            // Se estamos na etapa 1 (i == 1):
            //   - Se j ultrapassa o número de casas verticais, 
            //     usamos break para encerrar o loop interno
            //   - Caso contrário, imprimimos "Cima"
            // ---------------------------------------------------
            if (i == 1) {
                if (j > casasCavaloCima) {
                    break;   // Já percorreu todas as casas verticais
                }
                printf("Cima\n");
                continue;    // Volta ao início do while para a próxima casa
            }

            // ---------------------------------------------------
            // Etapa 2: Movimento horizontal (1 casa para a direita)
            // Se estamos na etapa 2 (i == 2):
            //   - Se j ultrapassa o número de casas horizontais,
            //     usamos break para encerrar o loop interno
            //   - Caso contrário, imprimimos "Direita"
            // ---------------------------------------------------
            if (i == 2) {
                if (j > casasCavaloDireita) {
                    break;   // Já percorreu todas as casas horizontais
                }
                printf("Direita\n");
                continue;    // Volta ao início do while para a próxima casa
            }
        }
    }

    return 0;
}

// ==============================================================
// IMPLEMENTAÇÃO DAS FUNÇÕES RECURSIVAS
// ==============================================================

// ----------------------------------------------------------
// moverTorre - Função recursiva para o movimento da Torre
// A Torre se move em linha reta (horizontal).
// Simula 5 casas para a direita.
//
// Caso base: casasRestantes <= 0 → para a recursão
// Caso recursivo: imprime "Direita" e chama moverTorre(casasRestantes - 1)
// ----------------------------------------------------------
void moverTorre(int casasRestantes) {
    // Caso base: não há mais casas para percorrer
    if (casasRestantes <= 0) {
        return;
    }

    // Imprime a direção do movimento da Torre
    printf("Direita\n");

    // Chamada recursiva: move a próxima casa
    moverTorre(casasRestantes - 1);
}

// ----------------------------------------------------------
// moverBispo - Função recursiva para o movimento do Bispo
// O Bispo se move na diagonal (cima + direita).
// Simula 5 casas na diagonal para cima e à direita.
//
// Caso base: casasRestantes <= 0 → para a recursão
// Caso recursivo: imprime "Cima" e "Direita", depois chama
//                 moverBispo(casasRestantes - 1)
// ----------------------------------------------------------
void moverBispo(int casasRestantes) {
    // Caso base: não há mais casas para percorrer
    if (casasRestantes <= 0) {
        return;
    }

    // Imprime as duas direções que compõem o movimento diagonal
    printf("Cima\n");
    printf("Direita\n");

    // Chamada recursiva: move a próxima casa na diagonal
    moverBispo(casasRestantes - 1);
}

// ----------------------------------------------------------
// moverRainha - Função recursiva para o movimento da Rainha
// A Rainha pode se mover em qualquer direção.
// Simula 8 casas para a esquerda.
//
// Caso base: casasRestantes <= 0 → para a recursão
// Caso recursivo: imprime "Esquerda" e chama moverRainha(casasRestantes - 1)
// ----------------------------------------------------------
void moverRainha(int casasRestantes) {
    // Caso base: não há mais casas para percorrer
    if (casasRestantes <= 0) {
        return;
    }

    // Imprime a direção do movimento da Rainha
    printf("Esquerda\n");

    // Chamada recursiva: move a próxima casa
    moverRainha(casasRestantes - 1);
}
