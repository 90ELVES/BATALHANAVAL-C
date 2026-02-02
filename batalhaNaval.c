#include <stdio.h>

#define TAM 10
#define TAM_NAVIO 3
#define AGUA 0
#define NAVIO 3

int main() {

    // ================= TABULEIRO =================
    int tabuleiro[TAM][TAM];

    // Inicializa o tabuleiro com água
    for (int i = 0; i < TAM; i++) {
        for (int j = 0; j < TAM; j++) {
            tabuleiro[i][j] = AGUA;
        }
    }

    // ================= NAVIOS =================
    int navioH[TAM_NAVIO] = {NAVIO, NAVIO, NAVIO}; // Horizontal
    int navioV[TAM_NAVIO] = {NAVIO, NAVIO, NAVIO}; // Vertical
    int navioD1[TAM_NAVIO] = {NAVIO, NAVIO, NAVIO}; // Diagonal principal
    int navioD2[TAM_NAVIO] = {NAVIO, NAVIO, NAVIO}; // Diagonal secundária

    // Coordenadas iniciais
    int linhaH = 1, colunaH = 2;   // Horizontal
    int linhaV = 4, colunaV = 0;   // Vertical
    int linhaD1 = 6, colunaD1 = 2; // Diagonal ↘
    int linhaD2 = 2, colunaD2 = 8; // Diagonal ↙

    int sobreposicao;

    // ================= NAVIO HORIZONTAL =================
    if (colunaH + TAM_NAVIO <= TAM) {
        sobreposicao = 0;

        for (int i = 0; i < TAM_NAVIO; i++) {
            if (tabuleiro[linhaH][colunaH + i] != AGUA) {
                sobreposicao = 1;
            }
        }

        if (!sobreposicao) {
            for (int i = 0; i < TAM_NAVIO; i++) {
                tabuleiro[linhaH][colunaH + i] = navioH[i];
            }
        }
    }

    // ================= NAVIO VERTICAL =================
    if (linhaV + TAM_NAVIO <= TAM) {
        sobreposicao = 0;

        for (int i = 0; i < TAM_NAVIO; i++) {
            if (tabuleiro[linhaV + i][colunaV] != AGUA) {
                sobreposicao = 1;
            }
        }

        if (!sobreposicao) {
            for (int i = 0; i < TAM_NAVIO; i++) {
                tabuleiro[linhaV + i][colunaV] = navioV[i];
            }
        }
    }

    // ================= NAVIO DIAGONAL PRINCIPAL (↘) =================
    if (linhaD1 + TAM_NAVIO <= TAM && colunaD1 + TAM_NAVIO <= TAM) {
        sobreposicao = 0;

        for (int i = 0; i < TAM_NAVIO; i++) {
            if (tabuleiro[linhaD1 + i][colunaD1 + i] != AGUA) {
                sobreposicao = 1;
            }
        }

        if (!sobreposicao) {
            for (int i = 0; i < TAM_NAVIO; i++) {
                tabuleiro[linhaD1 + i][colunaD1 + i] = navioD1[i];
            }
        }
    }

    // ================= NAVIO DIAGONAL SECUNDÁRIA (↙) =================
    if (linhaD2 + TAM_NAVIO <= TAM && colunaD2 - (TAM_NAVIO - 1) >= 0) {
        sobreposicao = 0;

        for (int i = 0; i < TAM_NAVIO; i++) {
            if (tabuleiro[linhaD2 + i][colunaD2 - i] != AGUA) {
                sobreposicao = 1;
            }
        }

        if (!sobreposicao) {
            for (int i = 0; i < TAM_NAVIO; i++) {
                tabuleiro[linhaD2 + i][colunaD2 - i] = navioD2[i];
            }
        }
    }

    // ================= EXIBIR TABULEIRO =================
    printf("\nTABULEIRO BATALHA NAVAL - NIVEL AVENTUREIRO\n");
    printf("0 = AGUA | 3 = NAVIO\n\n");

    for (int i = 0; i < TAM; i++) {
        for (int j = 0; j < TAM; j++) {
            printf("%d ", tabuleiro[i][j]);
        }
        printf("\n");
    }

    return 0;
}
