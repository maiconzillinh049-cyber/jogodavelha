#include <stdio.h>
#include "jogo.h"
#include "tabuleiro.h"
#include "jogador.h"
#include "partida.h"
#include "utils.h"

#define PONTOS_VITORIA 100
#define PONTOS_EMPATE   40

static int pontosDoResultado(int resultado) {
    if (resultado == VITORIA) return PONTOS_VITORIA;
    if (resultado == EMPATE)  return PONTOS_EMPATE;
    return 0;
}

void jogar(void) {
    int id1 = lerInt("ID do jogador 1 (X): ");
    int i1 = indiceJogador(id1);
    if (i1 < 0) {
        printf("ID nao cadastrado. Cadastre-se primeiro.\n");
        return;
    }
    int id2 = lerInt("ID do jogador 2 (O): ");
    int i2 = indiceJogador(id2);
    if (i2 < 0 || id2 == id1) {
        printf("ID nao cadastrado ou igual ao do jogador 1.\n");
        return;
    }

    Tabuleiro t;
    iniciarTabuleiro(&t);
    char vez = 'X', ganhador = SEM_VENCEDOR;

    while (ganhador == SEM_VENCEDOR && !tabuleiroCheio(&t)) {
        exibirTabuleiro(&t);

        char msg[100];
        snprintf(msg, sizeof msg, "%s (%c), escolha uma posicao (1 a 9, 0 para desistir): ",
                 nomeDoJogador(vez == 'X' ? i1 : i2), vez);
        int posicao = lerInt(msg);

        if (posicao == 0 || posicao == -1) {   /* -1 = fim da entrada */
            printf("Partida cancelada.\n");
            return;
        }
        if (!posicaoValida(posicao)) {
            printf("Posicao invalida! Tente novamente.\n");
            continue;
        }
        if (!posicaoLivre(&t, posicao)) {
            printf("Essa posicao ja esta ocupada!\n");
            continue;
        }

        marcar(&t, posicao, vez);
        ganhador = vencedor(&t);
        vez = (vez == 'X') ? 'O' : 'X';
    }

    exibirTabuleiro(&t);
    int resultado = ganhador == 'X' ? VITORIA : ganhador == 'O' ? DERROTA : EMPATE;  /* visto do jogador 1 */

    if (ganhador == SEM_VENCEDOR)
        printf("O JOGO TERMINOU EM EMPATE!\n");
    else
        printf("JOGADOR: %s GANHOUU!!\n", nomeDoJogador(ganhador == 'X' ? i1 : i2));

    int p1 = pontosDoResultado(resultado);
    int p2 = pontosDoResultado(-resultado);
    printf("Pontuacao: %s %d | %s %d\n", nomeDoJogador(i1), p1, nomeDoJogador(i2), p2);
    registrarPartida(id1, resultado, p1);
    registrarPartida(id2, -resultado, p2);
}
