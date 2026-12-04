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

TABULEIRO.H 
ESse arquivo possui a Função mostrar_tabuleiro() essa função é responsável por mostrar o tabuleiro do jogo da velha na tela.
Dentro desse arquivo a primei coisa que aparece é a void mostrar_tabuleiro(char tabuleiro[3][3]) ela montra o desenho do tabuleiro. Tambêm possui um laço de repetição for que percorre as três linhas do tabuleiro. Depois, temos essas linhas de codigo:
printf(" %c | %c | %c \n",
       tabuleiro[i][0],
       tabuleiro[i][1],
       tabuleiro[i][2]);
Aqui, o programa imprime os três elementos de cada linha.
O %c é utilizado porque cada posição do tabuleiro armazena um caractere, como X, O ou um número.

Dentro desse arquivo tem a Função verificavitoria() outra parte muito importante: 
Essa é uma das partes mais importantes do jogo, pois é responsável por verificar se algum jogador conseguiu vencer.
char verificavitoria(char tabuleiro[][3]) {
A função recebe a matriz do tabuleiro e retorna um valor do tipo char.
No código, ela retorna:
1: quando encontra uma combinação vencedora.
0: quando não encontra uma combinação vencedora.
A verificação das vitorias foram feitas das seguintes formas: um for para verificação de linha, for para colunas, if para diagonal e outro if para a diagonal contraria. Caso não tenha vitória retorna 0.Um detalhe importante: como as posições vazias do tabuleiro começam com números diferentes (1 até 9), a comparação não considera essas posições como uma vitória.

TABULEIRO.C
Esse arquivo possui duas funcoes; void mostrar_tabuleiro(char tabuleiro[3][3]); e int verificavitoria(char tabuleiro[3][3]);
que serão chamadas durante a main.c.Esse arquivo só faz isso. 

JOGADOR.H
Responsável por cadastrar informações dos jogador. Dentro dele esta a struct jogador Dentro dele a tambem as funcoes; 
void cadastrar_jogadores(struct Jogador jogadores[]);
serve para escrever o cadastro das informações de um jogador.
void mostrar_jogadores(struct Jogador jogadores[]);
ele monstra as informações escritas.

JOGADOR.C
Dentro desse arquivo têm o #include "jogador .h", que importa o arquivo jogador .h: esse arquivo  tem a estrutura jogador e as declacoes das funcoes que serao utilizadas nesse arquivo. é como se o .h apresentasse ao codigo quis funsoes existem, enquanto o .c explica o que elas funcionam. utilizando as funcoes cadastrar jogador e monstrar jogador  o processo completo que esse arquivo faz é o seguinte : 
o programa solicita o nome do preimeiro jogador, armazena o nome em um vetor, solicita o nomo do segundo, guarda o nome do segundo e depois monstra os dois nomes. 

JOGO.h 
Dentro desse arquivo temos apenas int iniciar_jogo(struct Jogador jogadores[]); que é a funcao utilizando a principal struct do codigo 






