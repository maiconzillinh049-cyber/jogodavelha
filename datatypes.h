#ifndef DATATYPES_H
#define DATATYPES_H

#define TAM 3                 /* tabuleiro 3x3 */
#define SEM_VENCEDOR ' '
#define MAXJOGADORES 100
#define MAXPARTIDAS 500
#define NOME 50

/* resultados de uma partida (do ponto de vista do jogador registrado) */
#define DERROTA -1
#define EMPATE   0
#define VITORIA  1

typedef struct {
    int id;
    char nome[NOME];
} Jogador;

typedef struct {
    int id_partida;
    int id_jogador;
    int resultado;    /* VITORIA, EMPATE ou DERROTA */
    int pontuacao;
} Partida;

typedef struct {
    char celula[TAM][TAM];   /* '1'..'9' enquanto livre; 'X' ou 'O' quando ocupada */
    int jogadas;
} Tabuleiro;

#endif
