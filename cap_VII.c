// CAP 7
// 1
#include <stdio.h>

#define TAM 10

int main(void) {
    float notas[TAM];
    float soma = 0.0f, maior, menor, media;
    int acimaMedia = 0;

    for (int i = 0; i < TAM; i++) {
        printf("Nota do aluno %d: ", i + 1);
        scanf("%f", &notas[i]);
        soma += notas[i];
        if (i == 0) {
            maior = menor = notas[i];
        } else {
            if (notas[i] > maior) maior = notas[i];
            if (notas[i] < menor) menor = notas[i];
        }
    }

    media = soma / TAM;
    for (int i = 0; i < TAM; i++) {
        if (notas[i] > media) {
            acimaMedia++;
        }
    }

    printf("Media da turma: %.2f\n", media);
    printf("Maior nota: %.2f\n", maior);
    printf("Menor nota: %.2f\n", menor);
    printf("Alunos acima da media: %d\n", acimaMedia);

    return 0;
}
// 02
#include <stdio.h>

#define TAMANHO 15

int main(void) {
    int vet[TAMANHO];
    int num, n = 0;

    do {
        printf("Numero: ");
        scanf("%d", &num);
        if (num != 0) {
            if (n == TAMANHO) {
                printf("BUFFER LOTADO\n");
                break;
            }
            vet[n++] = num;
        }
    } while (num != 0);

    printf("Ordem inversa:\n");
    for (int i = n - 1; i >= 0; i--) {
        printf("%d ", vet[i]);
    }
    printf("\n");

    return 0;
}
// 03
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define LANCAMENTOS 30
#define FACES 6

int main(void) {
    int lancamentos[LANCAMENTOS];
    int freq[FACES] = {0};

    srand((unsigned int)time(NULL));

    for (int i = 0; i < LANCAMENTOS; i++) {
        lancamentos[i] = rand() % 6 + 1;
        freq[lancamentos[i] - 1]++;
    }

    for (int f = 0; f < FACES; f++) {
        printf("Face %d: %d vezes\n", f + 1, freq[f]);
    }

    return 0;
}
// 04
#include <stdio.h>

int main(void) {
    int dmes[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int dia, mes;

    printf("Informe o dia e o mes (dd mm): ");
    scanf("%d %d", &dia, &mes);

    if (mes < 1 || mes > 12 || dia < 1 || dia > dmes[mes - 1]) {
        printf("Data invalida.\n");
        return 1;
    }

    int diasAnteriores = 0;
    for (int m = 0; m < mes - 1; m++) {
        diasAnteriores += dmes[m];
    }

    /* Dias corridos desde 1 de janeiro ate a data (dia 1 de jan = 0 dias passados) */
    int passados = diasAnteriores + (dia - 1);
    int totalAno = 365;
    int restantes = totalAno - (diasAnteriores + dia);

    printf("Dias passados desde 1 de janeiro: %d\n", passados);
    printf("Dias restantes ate ao fim do ano: %d\n", restantes);

    return 0;
}
// 05
#include <stdio.h>

#define N 8

int somaVetor(int v[], int n);
int maiorValor(int v[], int n);
int buscaValor(int v[], int n, int x);

int main(void) {
    int v[N], x;

    for (int i = 0; i < N; i++) {
        printf("Elemento %d: ", i);
        scanf("%d", &v[i]);
    }

    printf("Valor a procurar: ");
    scanf("%d", &x);

    printf("Soma: %d\n", somaVetor(v, N));
    printf("Maior valor: %d\n", maiorValor(v, N));

    int pos = buscaValor(v, N, x);
    if (pos != -1) {
        printf("Primeira ocorrencia de %d no indice %d\n", x, pos);
    } else {
        printf("Valor %d nao encontrado (-1)\n", x);
    }

    return 0;
}

int somaVetor(int v[], int n) {
    int soma = 0;
    for (int i = 0; i < n; i++) {
        soma += v[i];
    }
    return soma;
}

int maiorValor(int v[], int n) {
    int maior = v[0];
    for (int i = 1; i < n; i++) {
        if (v[i] > maior) {
            maior = v[i];
        }
    }
    return maior;
}

int buscaValor(int v[], int n, int x) {
    for (int i = 0; i < n; i++) {
        if (v[i] == x) {
            return i;
        }
    }
    return -1;
}
// 06
#include <stdio.h>

#define LIN 3
#define COL 3

void imprimirMatriz(int m[LIN][COL], const char *titulo);

int main(void) {
    int a[LIN][COL], b[LIN][COL], c[LIN][COL];

    printf("Digite os elementos da matriz A (3x3):\n");
    for (int i = 0; i < LIN; i++) {
        for (int j = 0; j < COL; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Digite os elementos da matriz B (3x3):\n");
    for (int i = 0; i < LIN; i++) {
        for (int j = 0; j < COL; j++) {
            scanf("%d", &b[i][j]);
            c[i][j] = a[i][j] + b[i][j];
        }
    }

    imprimirMatriz(a, "Matriz A");
    imprimirMatriz(b, "Matriz B");
    imprimirMatriz(c, "Matriz Soma (A + B)");

    return 0;
}

void imprimirMatriz(int m[LIN][COL], const char *titulo) {
    printf("\n%s:\n", titulo);
    for (int i = 0; i < LIN; i++) {
        for (int j = 0; j < COL; j++) {
            printf("%6d", m[i][j]);
        }
        printf("\n");
    }
}
// 07
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define TAM 4

int main(void) {
    int m[TAM][TAM];
    int diagPrincipal = 0, diagSecundaria = 0, acimaPrincipal = 0;

    srand((unsigned int)time(NULL));

    printf("Matriz 4x4:\n");
    for (int i = 0; i < TAM; i++) {
        for (int j = 0; j < TAM; j++) {
            m[i][j] = rand() % 20 + 1;
            printf("%4d", m[i][j]);

            if (i == j) {
                diagPrincipal += m[i][j];
            }
            if (i + j == TAM - 1) {
                diagSecundaria += m[i][j];
            }
            if (j > i) {
                acimaPrincipal += m[i][j];
            }
        }
        printf("\n");
    }

    printf("Soma da diagonal principal: %d\n", diagPrincipal);
    printf("Soma da diagonal secundaria: %d\n", diagSecundaria);
    printf("Soma acima da diagonal principal: %d\n", acimaPrincipal);

    return 0;
}
// 08
#include <stdio.h>

#define L 3
#define C 4

int main(void) {
    int orig[L][C], transp[C][L];

    printf("Digite os elementos da matriz 3x4:\n");
    for (int i = 0; i < L; i++) {
        for (int j = 0; j < C; j++) {
            scanf("%d", &orig[i][j]);
            transp[j][i] = orig[i][j];
        }
    }

    printf("\nOriginal (3x4):\n");
    for (int i = 0; i < L; i++) {
        for (int j = 0; j < C; j++) {
            printf("%5d", orig[i][j]);
        }
        printf("\n");
    }

    printf("\nTransposta (4x3):\n");
    for (int i = 0; i < C; i++) {
        for (int j = 0; j < L; j++) {
            printf("%5d", transp[i][j]);
        }
        printf("\n");
    }

    return 0;
}
// 09
#include <stdio.h>

#define ALUNOS 5
#define PROVAS 4

void lerNotas(float m[][PROVAS], int alunos);
float mediaAluno(float m[][PROVAS], int aluno);
float mediaProva(float m[][PROVAS], int alunos, int prova);

int main(void) {
    float notas[ALUNOS][PROVAS];

    lerNotas(notas, ALUNOS);

    printf("\n--- Media por Aluno ---\n");
    for (int i = 0; i < ALUNOS; i++) {
        printf("Aluno %d: %.2f\n", i + 1, mediaAluno(notas, i));
    }

    printf("\n--- Media por Prova ---\n");
    for (int j = 0; j < PROVAS; j++) {
        printf("Prova %d: %.2f\n", j + 1, mediaProva(notas, ALUNOS, j));
    }

    return 0;
}

void lerNotas(float m[][PROVAS], int alunos) {
    for (int i = 0; i < alunos; i++) {
        for (int j = 0; j < PROVAS; j++) {
            printf("Aluno %d, Prova %d: ", i + 1, j + 1);
            scanf("%f", &m[i][j]);
        }
    }
}

float mediaAluno(float m[][PROVAS], int aluno) {
    float soma = 0.0f;
    for (int j = 0; j < PROVAS; j++) {
        soma += m[aluno][j];
    }
    return soma / PROVAS;
}

float mediaProva(float m[][PROVAS], int alunos, int prova) {
    float soma = 0.0f;
    for (int i = 0; i < alunos; i++) {
        soma += m[i][prova];
    }
    return soma / alunos;
}
// 10
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define JOGOS 5
#define DEZENAS 6

int repetido(int linha[], int qtd, int valor);

int main(void) {
    int jogos[JOGOS][DEZENAS];

    srand((unsigned int)time(NULL));

    for (int i = 0; i < JOGOS; i++) {
        for (int j = 0; j < DEZENAS; j++) {
            int cand;
            do {
                cand = rand() % 60 + 1;
            } while (repetido(jogos[i], j, cand));
            jogos[i][j] = cand;
        }
    }

    printf("Jogos gerados:\n");
    for (int i = 0; i < JOGOS; i++) {
        printf("Jogo %d: ", i + 1);
        for (int j = 0; j < DEZENAS; j++) {
            printf("%02d ", jogos[i][j]);
        }
        printf("\n");
    }

    return 0;
}

int repetido(int linha[], int qtd, int valor) {
    for (int k = 0; k < qtd; k++) {
        if (linha[k] == valor) {
            return 1;
        }
    }
    return 0;
}
// 11
#include <stdio.h>

#define BLOCOS 3
#define ANDARES 2
#define APS 4

int main(void) {
    int ocup[BLOCOS][ANDARES][APS];
    int totalGeral = 0;

    for (int b = 0; b < BLOCOS; b++) {
        for (int a = 0; a < ANDARES; a++) {
            for (int p = 0; p < APS; p++) {
                printf("Bloco %d, Andar %d, Ap %d - moradores: ", b + 1, a + 1, p + 1);
                scanf("%d", &ocup[b][a][p]);
            }
        }
    }

    printf("\n");
    for (int b = 0; b < BLOCOS; b++) {
        int totalBloco = 0;
        for (int a = 0; a < ANDARES; a++) {
            for (int p = 0; p < APS; p++) {
                totalBloco += ocup[b][a][p];
            }
        }
        printf("Total de moradores no Bloco %d: %d\n", b + 1, totalBloco);
        totalGeral += totalBloco;
    }

    printf("Total geral do condominio: %d\n", totalGeral);

    return 0;
}
// 12
#include <stdio.h>

void inicializarTabuleiro(char tab[3][3]);
void imprimirTabuleiro(char tab[3][3]);
int verificarEstado(char tab[3][3]); /* 1 = ha vencedor, 0 = empate, -1 = em andamento */

int main(void) {
    char tab[3][3];
    char jogador = 'X';
    int lin, col, jogadas = 0, estado = -1;

    inicializarTabuleiro(tab);
    imprimirTabuleiro(tab);

    while (estado == -1) {
        printf("Jogador %c - linha e coluna (0 a 2): ", jogador);
        if (scanf("%d %d", &lin, &col) != 2) {
            return 1;
        }

        if (lin < 0 || lin > 2 || col < 0 || col > 2) {
            printf("Posicao fora do tabuleiro! Tente novamente.\n");
            continue;
        }
        if (tab[lin][col] != ' ') {
            printf("Posicao ja ocupada! Tente novamente.\n");
            continue;
        }

        tab[lin][col] = jogador;
        jogadas++;
        imprimirTabuleiro(tab);

        estado = verificarEstado(tab);
        if (estado == 1) {
            printf("Jogador %c venceu!\n", jogador);
        } else if (jogadas == 9) {
            estado = 0;
            printf("Empate (velha)!\n");
        } else {
            jogador = (jogador == 'X') ? 'O' : 'X';
        }
    }

    return 0;
}

void inicializarTabuleiro(char tab[3][3]) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            tab[i][j] = ' ';
        }
    }
}

void imprimirTabuleiro(char tab[3][3]) {
    printf("\n");
    for (int i = 0; i < 3; i++) {
        printf(" %c | %c | %c \n", tab[i][0], tab[i][1], tab[i][2]);
        if (i < 2) {
            printf("---+---+---\n");
        }
    }
    printf("\n");
}

int verificarEstado(char tab[3][3]) {
    for (int i = 0; i < 3; i++) {
        if (tab[i][0] != ' ' && tab[i][0] == tab[i][1] && tab[i][1] == tab[i][2]) {
            return 1;
        }
        if (tab[0][i] != ' ' && tab[0][i] == tab[1][i] && tab[1][i] == tab[2][i]) {
            return 1;
        }
    }
    if (tab[0][0] != ' ' && tab[0][0] == tab[1][1] && tab[1][1] == tab[2][2]) {
        return 1;
    }
    if (tab[0][2] != ' ' && tab[0][2] == tab[1][1] && tab[1][1] == tab[2][0]) {
        return 1;
    }
    return -1;
}
// 13
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void) {
    char frase[256];
    int vogais = 0, consoantes = 0, espacos = 0;

    printf("Digite uma frase: ");
    if (fgets(frase, sizeof(frase), stdin) == NULL) {
        return 1;
    }

    size_t len = strlen(frase);
    if (len > 0 && frase[len - 1] == '\n') {
        frase[--len] = '\0';
    }

    for (size_t i = 0; i < len; i++) {
        unsigned char c = (unsigned char)frase[i];
        if (c == ' ') {
            espacos++;
        } else if (isalpha(c)) {
            char lower = (char)tolower(c);
            if (lower == 'a' || lower == 'e' || lower == 'i' || lower == 'o' || lower == 'u') {
                vogais++;
            } else {
                consoantes++;
            }
        }
    }

    printf("Vogais: %d\n", vogais);
    printf("Consoantes: %d\n", consoantes);
    printf("Espacos: %d\n", espacos);

    return 0;
}
// 14
#include <stdio.h>
#include <string.h>

int ehPalindromo(char s[]);

int main(void) {
    char palavra[100];

    printf("Digite uma palavra: ");
    scanf("%99s", palavra);

    if (ehPalindromo(palavra)) {
        printf("\"%s\" e um palindromo (1).\n", palavra);
    } else {
        printf("\"%s\" nao e um palindromo (0).\n", palavra);
    }

    return 0;
}

int ehPalindromo(char s[]) {
    int esq = 0;
    int dir = (int)strlen(s) - 1;

    while (esq < dir) {
        if (s[esq] != s[dir]) {
            return 0;
        }
        esq++;
        dir--;
    }
    return 1;
}
// 15
#include <stdio.h>

int meuStrlen(char s[]);
void inverte(char s[]);
void removeChar(char s[], int pos);

int main(void) {
    char s[100];
    int pos;

    printf("Digite uma palavra/frase: ");
    if (fgets(s, sizeof(s), stdin) == NULL) {
        return 1;
    }

    int len = meuStrlen(s);
    if (len > 0 && s[len - 1] == '\n') {
        s[--len] = '\0';
    }

    printf("Tamanho (meuStrlen): %d\n", meuStrlen(s));

    inverte(s);
    printf("Invertida: %s\n", s);

    /* Restaura para testar remocao na string original */
    inverte(s);
    printf("Indice a remover (0 a %d): ", meuStrlen(s) - 1);
    scanf("%d", &pos);

    removeChar(s, pos);
    printf("Apos remocao: %s\n", s);

    return 0;
}

int meuStrlen(char s[]) {
    int i = 0;
    while (s[i] != '\0') {
        i++;
    }
    return i;
}

void inverte(char s[]) {
    int esq = 0;
    int dir = meuStrlen(s) - 1;
    while (esq < dir) {
        char tmp = s[esq];
        s[esq] = s[dir];
        s[dir] = tmp;
        esq++;
        dir--;
    }
}

void removeChar(char s[], int pos) {
    int len = meuStrlen(s);
    if (pos < 0 || pos >= len) {
        return;
    }
    for (int i = pos; i < len; i++) {
        s[i] = s[i + 1];
    }
}
// 16
#include <stdio.h>
#include <string.h>

int main(void) {
    const char *senhaCorreta = "c@esar2026";
    char tentativa[100];
    int erros = 0;
    int liberado = 0;

    while (erros < 3) {
        printf("Digite a senha: ");
        if (scanf("%99s", tentativa) != 1) {
            return 1;
        }

        if (strlen(tentativa) < 6) {
            printf("Aviso: a senha deve ter pelo menos 6 caracteres (nao conta como tentativa).\n");
            continue;
        }

        if (strcmp(tentativa, senhaCorreta) == 0) {
            liberado = 1;
            break;
        }

        erros++;
        if (erros < 3) {
            printf("Senha incorreta. Tentativas restantes: %d\n", 3 - erros);
        }
    }

    if (liberado) {
        printf("Acesso liberado\n");
    } else {
        printf("Acesso bloqueado\n");
    }

    return 0;
}
// 17
#include <stdio.h>
#include <string.h>

int main(void) {
    char nome[50], sobrenome[50], completo[120];

    printf("Primeiro nome: ");
    scanf("%49s", nome);

    printf("Sobrenome: ");
    scanf("%49s", sobrenome);

    strcpy(completo, sobrenome);
    strcat(completo, ", ");
    strcat(completo, nome);

    puts(completo);
    printf("Quantidade de caracteres: %zu\n", strlen(completo));

    return 0;
}
// 18
#include <stdio.h>
#include <string.h>

int main(void) {
    char nomes[3][60], aux[60];

    for (int i = 0; i < 3; i++) {
        printf("Nome %d: ", i + 1);
        scanf("%59s", nomes[i]);
    }

    for (int i = 0; i < 2; i++) {
        for (int j = i + 1; j < 3; j++) {
            if (strcmp(nomes[i], nomes[j]) > 0) {
                strcpy(aux, nomes[i]);
                strcpy(nomes[i], nomes[j]);
                strcpy(nomes[j], aux);
            }
        }
    }

    printf("\nEm ordem alfabetica:\n");
    for (int i = 0; i < 3; i++) {
        printf("%s\n", nomes[i]);
    }

    return 0;
}
// 19
#include <stdio.h>
#include <string.h>

#define QTD 5
#define MAX_LEN 30

int main(void) {
    char nomes[QTD][MAX_LEN];

    for (int i = 0; i < QTD; i++) {
        printf("Nome %d: ", i + 1);
        scanf("%29s", nomes[i]);
    }

    int idxMaior = 0, idxMenor = 0;
    size_t lenMaior = strlen(nomes[0]);
    size_t lenMenor = strlen(nomes[0]);
    char primeiraLetra = nomes[0][0];
    int mesmaInicial = 0;

    for (int i = 0; i < QTD; i++) {
        size_t tam = strlen(nomes[i]);
        if (tam > lenMaior) {
            lenMaior = tam;
            idxMaior = i;
        }
        if (tam < lenMenor) {
            lenMenor = tam;
            idxMenor = i;
        }
        if (nomes[i][0] == primeiraLetra) {
            mesmaInicial++;
        }
    }

    printf("Nome mais longo: %s\n", nomes[idxMaior]);
    printf("Nome mais curto: %s\n", nomes[idxMenor]);
    printf("Nomes comecados por '%c': %d\n", primeiraLetra, mesmaInicial);

    return 0;
}
