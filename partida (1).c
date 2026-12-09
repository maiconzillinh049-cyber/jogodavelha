#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "partida.h"
#include "jogador.h"
#include "utils.h"

#define ARQ_PARTIDAS "partidas.txt"

static Partida partidas[MAXPARTIDAS];
static int numPartidas = 0;

static const char *nomeResultado(int resultado) {
    switch (resultado) {
        case VITORIA: return "Venceu";
        case EMPATE:  return "Empatou";
        default:      return "Perdeu";
    }
}

static int proximoId(void) {
    int maior = 0;
    for (int i = 0; i < numPartidas; i++)
        if (partidas[i].id_partida > maior)
            maior = partidas[i].id_partida;
    return maior + 1;
}

void salvarPartidas(void) {
    FILE *f = fopen(ARQ_PARTIDAS, "w");
    if (!f) {
        printf("Erro ao salvar %s\n", ARQ_PARTIDAS);
        return;
    }
    for (int i = 0; i < numPartidas; i++)
        fprintf(f, "%d;%d;%d;%d\n", partidas[i].id_partida, partidas[i].id_jogador,
                partidas[i].resultado, partidas[i].pontuacao);
    fclose(f);
}

void carregarPartidas(void) {
    FILE *f = fopen(ARQ_PARTIDAS, "r");
    if (!f) return;
    Partida p;
    while (numPartidas < MAXPARTIDAS &&
           fscanf(f, " %d;%d;%d;%d", &p.id_partida, &p.id_jogador,
                  &p.resultado, &p.pontuacao) == 4)
        partidas[numPartidas++] = p;
    fclose(f);
}

void registrarPartida(int id_jogador, int resultado, int pontuacao) {
    if (numPartidas >= MAXPARTIDAS) {
        printf("Limite de partidas atingido, partida nao registrada.\n");
        return;
    }
    Partida p = { proximoId(), id_jogador, resultado, pontuacao };
    partidas[numPartidas++] = p;
    salvarPartidas();
}

static void imprimirPartida(const Partida *p) {
    int i = indiceJogador(p->id_jogador);
    printf("#%-4d | %-20s | %-8s | %d pts\n", p->id_partida,
           i >= 0 ? nomeDoJogador(i) : "(removido)",
           nomeResultado(p->resultado), p->pontuacao);
}

void listarPartidas(void) {
    if (numPartidas == 0) {
        printf("Nenhuma partida registrada.\n");
        return;
    }
    printf("\n--- Partidas ---\n");
    for (int i = 0; i < numPartidas; i++)
        imprimirPartida(&partidas[i]);
}

void buscarPartidasPorJogador(void) {
    int id = lerInt("ID do jogador: ");
    int achou = 0;
    for (int i = 0; i < numPartidas; i++)
        if (partidas[i].id_jogador == id) {
            imprimirPartida(&partidas[i]);
            achou = 1;
        }
    if (!achou)
        printf("Nenhuma partida encontrada para esse jogador.\n");
}

void excluirPartida(void) {
    int id = lerInt("ID da partida a excluir: ");
    for (int i = 0; i < numPartidas; i++)
        if (partidas[i].id_partida == id) {
            for (int j = i; j < numPartidas - 1; j++)
                partidas[j] = partidas[j + 1];
            numPartidas--;
            salvarPartidas();
            printf("Partida excluida.\n");
            return;
        }
    printf("Partida nao encontrada.\n");
}

void removerPartidasDoJogador(int id_jogador) {
    int k = 0;
    for (int i = 0; i < numPartidas; i++)
        if (partidas[i].id_jogador != id_jogador)
            partidas[k++] = partidas[i];
    numPartidas = k;
    salvarPartidas();
}

typedef struct {
    int id, jogos, vitorias, empates, derrotas, total;
} Rank;

static int compararRank(const void *a, const void *b) {
    const Rank *x = a, *y = b;
    if (y->total != x->total) return y->total - x->total;
    return y->vitorias - x->vitorias;
}

void mostrarRanking(void) {
    Rank ranking[MAXJOGADORES];
    int n = totalJogadores();
    if (n == 0) {
        printf("Nenhum jogador cadastrado.\n");
        return;
    }
    for (int i = 0; i < n; i++) {
        Rank *r = &ranking[i];
        r->id = idDoJogador(i);
        r->jogos = r->vitorias = r->empates = r->derrotas = r->total = 0;
        for (int j = 0; j < numPartidas; j++)
            if (partidas[j].id_jogador == r->id) {
                r->jogos++;
                if (partidas[j].resultado == VITORIA)      r->vitorias++;
                else if (partidas[j].resultado == EMPATE)  r->empates++;
                else                                       r->derrotas++;
                r->total += partidas[j].pontuacao;
            }
    }
    qsort(ranking, n, sizeof(Rank), compararRank);

    printf("\n--- Ranking ---\n");
    printf("Pos | %-20s | Jogos | V | E | D | Total | Media\n", "Jogador");
    for (int i = 0; i < n; i++) {
        double media = ranking[i].jogos ? (double)ranking[i].total / ranking[i].jogos : 0.0;
        printf("%3d | %-20s | %5d | %d | %d | %d | %5d | %.1f\n", i + 1,
               nomeDoJogador(indiceJogador(ranking[i].id)), ranking[i].jogos,
               ranking[i].vitorias, ranking[i].empates, ranking[i].derrotas,
               ranking[i].total, media);
    }
}
