# jogodavelha 

Meu código desenvolve um jogo da velha para dois jogadores, O programa tem as seguintes funcionalidades:
Cadastra o nome dos dois jogadores, Cria e exibe o tabuleiro do jogo, Permite que os jogadores escolham as posições de suas jogadas, Verifica se uma posição já está ocupada, Alterna automaticamente entre os jogadores, Verifica se algum jogador venceu, Conta quantas jogadas cada jogador realizou e Salva os resultados em um arquivo chamado dados.txt.
STRUCT JOGADOR:
Essa é uma das partes importantes do programa
criei uma estrutura chamada Jogador, utilizando o comando struct.
Uma estrutura permite agrupar diferentes informações dentro de um mesmo tipo de dado.
nesse caso, cada jogador possui duas informações:
char nome[50]: armazena o nome do jogador, permitindo até 49 caracteres mais o caractere final \0.
int numeroJogadas: armazena a quantidade de jogadas realizadas pelo jogador.
