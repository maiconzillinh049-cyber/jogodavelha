# Jogo da Velha - 211 Mecatrônica - Maicon Rafael Zilli

## Jogo da Velha


## Integrantes
- Maicon Rafael Zilli

## Descrição do sistema
O sistema gerencia partidas de jogo da velha entre dois jogadores cadastrados, em C. A competição é registrada e acumulada em pontos. O programa permite:

cadastrar, listar, buscar, alterar e excluir jogadores;
jogar uma partida entre dois jogadores cadastrados (X contra O);
registrar automaticamente o resultado e a pontuação de cada jogador;
listar partidas, buscar por jogador e excluir partidas;
exibir um ranking com jogos, vitórias, empates, derrotas, total de pontos e média;
manter os dados salvos em arquivos de texto entre uma execução e outra.

## Como compilar e executar
Para compilamento do código foi utilizado o OnlineGDB. Para iniciar em perfeito estado deve-se colocar todos os módulos do projeto, separando eles em .h e .c. Para criar um módulo pode ir no canto superior esquerdo e clicar em "new file", ou clicar Ctrl+M no teclado. Após isso, clique no canto superior direito para definir a linguagem de programação usada, que neste caso foi a C e inicializar o programa.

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
| carregarJogadores() e salvarJogadores() |------------------|
| indiceJogador(), totalJogadores(), idDoJogador() e nomeDoJogador() |------------------|
| registrarPartida(), listarPartidas(), buscarPartidasPorJogador(), excluirPartida() e removerPartidasDoJogador(). |------------------|
| carregarPartidas() e salvarPartidas() |--------------sss---|
| mostrarRanking() |------------------|
| jogar() |------------------|
| iniciarTabuleiro(), posicaoValida(), posicaoLivre(), marcar(), vencedor(), tabuleiroCheio() e exibirTabuleiro(). |------------------|
|---------|------------------|
## Arquivos utilizados para armazenamento

• jogadores.txt: um jogador por linha, no formato id;nome.

• prtidas.txt: uma partida por linha, no formato id_partida;id_jogador;resultado;pontuacao

## Regras de negócio implementadas
• Para jogar, os dois jogadores precisam estar cadastrados e ter IDs diferentes.

• O ID do jogador deve ser um número não negativo e único. O nome não pode ser vazio, e o caractere ; é trocado por espaço para não quebrar o arquivo.

• Limites: 100 jogadores e 500 partidas.

• O jogador 1 usa X e começa. O jogador 2 usa O. Os turnos se alternam a cada jogada.

• As posições vão de 1 a 9. Posições inválidas ou já ocupadas não são aceitas, e o jogador joga de novo.

• Digitar 0 desiste da partida. Ela é cancelada e nada é registrado.

• Vence quem completar uma linha, coluna ou diagonal. Com o tabuleiro cheio e sem vencedor, a partida termina em empate.

• Pontuação: vitória = 100, empate = 40, derrota = 0.

• Cada partida gera dois registros, um por jogador, com o resultado do ponto de vista de cada
um.

• Ao excluir um jogador, todas as partidas dele também são excluídas.

• O ID de cada nova partida é o maior ID existente mais 1.

• A busca de jogadores pelo nome ignora maiúsculas e minúsculas e aceita parte do nome.

• O ranking é ordenado pelo total de pontos e, em caso de empate, pelo número de vitórias.

## Principais decisões tomadas durante o desenvolvimento

• Divisão em módulos: cada .h declara as funções e cada .c as implementa, separando tabuleiro, jogadores, partidas, jogo e utilitários.

• datatypes.h central: as structs e constantes ficam em um único arquivo, para todos os módulos usarem os mesmos tipos.

• Encapsulamento dos vetores: os vetores de jogadores e partidas são static dentro de seus módulos. Os demais módulos acessam os dados por funções (nomeDoJogador(), indiceJogador() etc.).

• Tabuleiro numerado: cada casa começa com o caractere '1' a '9', o que facilita a escolha da jogada. A posição é convertida em linha e coluna com (posicao - 1) / 3 e (posicao - 1) % 3.

• Entrada com fgets: a leitura com fgets e validação própria evita travamentos quando o usuário digita letras no lugar de números.

• Arquivos de texto com ;: formato simples de ler e de conferir manualmente.

• Resultado guardado por jogador: cada jogador tem seu próprio registro por partida, o que simplifica a busca por jogador e o cálculo do ranking.

• Exclusão em cascata: apagar um jogador remove suas partidas, evitando registros sem dono.

## Registro do uso de ferramentas de IA
Inicialmente, não pretendia usar IA, pois queria desenvolver algo mais simples e fazer sozinho. A IA foi usada em dois momentos:

1. Substituição das posições numeradas (1 a 9) por X e O na matriz: tive muita dificuldade com essa parte e usei IA pela primeira vez aqui.
2. Separação dos arquivos .c e .h: não estava conseguindo organizar o código nesses arquivos, então pedi ao ChatGPT que fizesse a separação. Ele realizou o processo sem apresentar erros.
