#include <stdio.h>
#include <stdlib.h>

#define TAM_TAB 7
#define TAM_HAB 5

#define AGUA 0
#define NAVIO 3
#define HABILIDADE 5

// Função para copiar tabuleiro base
void copiarTabuleiro(int origem[TAM_TAB][TAM_TAB], int destino[TAM_TAB][TAM_TAB]) {
    for (int i = 0; i < TAM_TAB; i++) {
        for (int j = 0; j < TAM_TAB; j++) {
            destino[i][j] = origem[i][j];
        }
    }
}

// Função para exibir tabuleiro
void exibirTabuleiro(int tabuleiro[TAM_TAB][TAM_TAB]) {
    for (int i = 0; i < TAM_TAB; i++) {
        for (int j = 0; j < TAM_TAB; j++) {
            printf("%d ", tabuleiro[i][j]);
        }
        printf("\n");
    }
}

int main() {

    int tabuleiroBase[TAM_TAB][TAM_TAB];
    int tabuleiro[TAM_TAB][TAM_TAB];

    int cone[TAM_HAB][TAM_HAB];
    int cruz[TAM_HAB][TAM_HAB];
    int octaedro[TAM_HAB][TAM_HAB];

    int centro = TAM_HAB / 2;

    // ================= TABULEIRO BASE =================
    for (int i = 0; i < TAM_TAB; i++) {
        for (int j = 0; j < TAM_TAB; j++) {
            tabuleiroBase[i][j] = AGUA;
        }
    }

   /* // Navios fixos
    for (int i = 0; i < 3; i++) {
        tabuleiroBase[2][3 + i] = NAVIO; // Horizontal
        tabuleiroBase[5 + i][1] = NAVIO; // Vertical
    }*/

    // ================= MATRIZ CONE =================
    for (int i = 0; i < TAM_HAB; i++) {
        for (int j = 0; j < TAM_HAB; j++) {
            if (i >= centro && j >= centro - (i - centro) && j <= centro + (i - centro)) {
                cone[i][j] = 1;
            } else {
                cone[i][j] = 0;
            }
        }
    }

    // ================= MATRIZ CRUZ =================
    for (int i = 0; i < TAM_HAB; i++) {
        for (int j = 0; j < TAM_HAB; j++) {
            if (i == centro || j == centro) {
                cruz[i][j] = 1;
            } else {
                cruz[i][j] = 0;
            }
        }
    }

    // ================= MATRIZ OCTAEDRO =================
    for (int i = 0; i < TAM_HAB; i++) {
        for (int j = 0; j < TAM_HAB; j++) {
            if (abs(i - centro) + abs(j - centro) <= centro) {
                octaedro[i][j] = 1;
            } else {
                octaedro[i][j] = 0;
            }
        }
    }

    int origemLinha = 2;
    int origemColuna = 3;

    // ================= TABULEIRO COM CONE =================
    copiarTabuleiro(tabuleiroBase, tabuleiro);

    for (int i = 0; i < TAM_HAB; i++) {
        for (int j = 0; j < TAM_HAB; j++) {
            int lin = origemLinha + i - centro;
            int col = origemColuna + j - centro;

            if (lin >= 0 && lin < TAM_TAB && col >= 0 && col < TAM_TAB) {
                if (cone[i][j] == 1 && tabuleiro[lin][col] == AGUA) {
                    tabuleiro[lin][col] = HABILIDADE;
                }
            }
        }
    }

    printf("\nTABULEIRO COM HABILIDADE CONE\n");
    exibirTabuleiro(tabuleiro);

    // ================= TABULEIRO COM CRUZ =================
    copiarTabuleiro(tabuleiroBase, tabuleiro);

    for (int i = 0; i < TAM_HAB; i++) {
        for (int j = 0; j < TAM_HAB; j++) {
            int lin = origemLinha + i - centro;
            int col = origemColuna + j - centro;

            if (lin >= 0 && lin < TAM_TAB && col >= 0 && col < TAM_TAB) {
                if (cruz[i][j] == 1 && tabuleiro[lin][col] == AGUA) {
                    tabuleiro[lin][col] = HABILIDADE;
                }
            }
        }
    }

    printf("\nTABULEIRO COM HABILIDADE CRUZ\n");
    exibirTabuleiro(tabuleiro);

    // ================= TABULEIRO COM OCTAEDRO =================
    copiarTabuleiro(tabuleiroBase, tabuleiro);

    for (int i = 0; i < TAM_HAB; i++) {
        for (int j = 0; j < TAM_HAB; j++) {
            int lin = origemLinha + i - centro;
            int col = origemColuna + j - centro;

            if (lin >= 0 && lin < TAM_TAB && col >= 0 && col < TAM_TAB) {
                if (octaedro[i][j] == 1 && tabuleiro[lin][col] == AGUA) {
                    tabuleiro[lin][col] = HABILIDADE;
                }
            }
        }
    }

    printf("\nTABULEIRO COM HABILIDADE OCTAEDRO\n");
    exibirTabuleiro(tabuleiro);

    return 0;
}
