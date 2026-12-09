#include <stdio.h>
#include "tabuleiro.h"

void iniciarTabuleiro(Tabuleiro *t) {
    t->jogadas = 0;
    for (int l = 0; l < TAM; l++)
        for (int c = 0; c < TAM; c++)
            t->celula[l][c] = '1' + l * TAM + c;
}

int posicaoValida(int posicao) {
    return posicao >= 1 && posicao <= TAM * TAM;
}

int posicaoLivre(const Tabuleiro *t, int posicao) {
    char x = t->celula[(posicao - 1) / TAM][(posicao - 1) % TAM];
    return x != 'X' && x != 'O';
}

void marcar(Tabuleiro *t, int posicao, char simbolo) {
    t->celula[(posicao - 1) / TAM][(posicao - 1) % TAM] = simbolo;
    t->jogadas++;
}

static int tresIguais(char a, char b, char c) {
    return (a == 'X' || a == 'O') && a == b && b == c;
}

char vencedor(const Tabuleiro *t) {
    for (int i = 0; i < TAM; i++) {
        if (tresIguais(t->celula[i][0], t->celula[i][1], t->celula[i][2]))
            return t->celula[i][0];
        if (tresIguais(t->celula[0][i], t->celula[1][i], t->celula[2][i]))
            return t->celula[0][i];
    }
    if (tresIguais(t->celula[0][0], t->celula[1][1], t->celula[2][2]))
        return t->celula[1][1];
    if (tresIguais(t->celula[0][2], t->celula[1][1], t->celula[2][0]))
        return t->celula[1][1];
    return SEM_VENCEDOR;
}

int tabuleiroCheio(const Tabuleiro *t) {
    return t->jogadas >= TAM * TAM;
}

void exibirTabuleiro(const Tabuleiro *t) {
    printf("\n");
    for (int l = 0; l < TAM; l++) {
        printf(" %c | %c | %c \n", t->celula[l][0], t->celula[l][1], t->celula[l][2]);
        if (l < TAM - 1) printf("---+---+---\n");
    }
    printf("\n");
}
