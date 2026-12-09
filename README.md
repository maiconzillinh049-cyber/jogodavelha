# Jogo da Velha - 211 Mecatrônica - Maicon Rafael Zilli

## Jogo da Velha


## Integrantes
- Maicon Rafael Zilli

## Descrição do sistema
O sistema gerencia partidas de jogo da velha entre dois jogadores cadastrados, em C, pelo terminal. A competição é registrada e acumulada em pontos. O programa permite:

cadastrar, listar, buscar, alterar e excluir jogadores;
jogar uma partida entre dois jogadores cadastrados (X contra O);
registrar automaticamente o resultado e a pontuação de cada jogador;
listar partidas, buscar por jogador e excluir partidas;
exibir um ranking com jogos, vitórias, empates, derrotas, total de pontos e média;
manter os dados salvos em arquivos de texto entre uma execução e outra.
## Como compilar e executar
Ambiente usado (Code::Blocks, Dev-C++, VS Code, onlinegdb...) e passo a passo.
Exemplo pelo terminal: `gcc main.c participantes.c jogos.c arquivo.c -o sistema`

## Módulos do projeto
| Arquivo | Responsabilidade |
|---------|------------------|
| main.c | Carrega os dados salvos e exibe o menu principal (Jogar, Jogadores, Partidas, Ranking, Sair) |
| datatypes.h | Constantes (TAM, MAXJOGADORES, MAXPARTIDAS, NOME, resultados) e as structs Jogador, Partida e Tabuleiro |
| utils.h / utils.c | Leitura segura de entrada (lerInt, lerString) e submenus de jogadores e partidas |
| jogador.h / jogador.c | CRUD de jogadores, persistência em jogadores.txt e funções de acesso aos dados |
| partida.h / partida.c | Registro, listagem, busca e exclusão de partidas, persistência em partidas.txt e ranking |
| jogo.h / jogo.c | Controle de uma partida: escolha dos jogadores, turnos, resultado e pontuação |
| tabuleiro.h / tabuleiro.c | Lógica do tabuleiro: inicialização, validação de posição, marcação, vencedor, tabuleiro cheio e exibição |


## Principais structs utilizadas
• Jogador: int id (identificador único) e char nome[50].
• Partida: int id_partida, int id_jogador, int resultado (VITORIA, EMPATE ou DERROTA) e int pontuacao.
• Tabuleiro: char celula[3][3] (guarda '1' a '9' enquanto livre, e 'X' ou 'O' quando ocupada) e int jogadas (quantas casas já foram marcadas).


## Principais funções
| Nome da Função | O que ela faz |
|---------|------------------|
| lerString() | lê um texto e remove a quebra de linha. |
| menuJogadores() e menuPartidas() | submenus |
| lerInt() | lê uma linha com fgets e converte para inteiro, rejeitando textos e números maiores que 9999. Retorna -1 se a entrada acabar. |
| cadastrarJogador(), listarJogadores(), buscarJogador(), alterarJogador(), excluirJogador(). |------------------|
|---------|------------------|
|---------|------------------|
## Arquivos utilizados para armazenamento
## Regras de negócio implementadas
## Principais decisões tomadas durante o desenvolvimento
## Registro do uso de ferramentas de IA
