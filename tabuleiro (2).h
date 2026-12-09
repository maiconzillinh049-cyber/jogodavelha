#ifndef TABULEIRO_H
#define TABULEIRO_H
#include "datatypes.h"

void iniciarTabuleiro(Tabuleiro *t);
int posicaoValida(int posicao);                          /* 1 a 9 */
int posicaoLivre(const Tabuleiro *t, int posicao);
void marcar(Tabuleiro *t, int posicao, char simbolo);
char vencedor(const Tabuleiro *t);                       /* 'X', 'O' ou SEM_VENCEDOR */
int tabuleiroCheio(const Tabuleiro *t);
void exibirTabuleiro(const Tabuleiro *t);

#endif
