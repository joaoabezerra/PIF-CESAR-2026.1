// RESPOSTAS SIMULADO - PARTE II

// 11 (B)
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[20] = "PROVA";
    strcat(s, "2026");
    printf("%zu %s\n", strlen(s), s);
    return 0;
}
// 12
#include <stdio.h>

#define TAM 10

int main(void) {
    float temp[TAM];
    float soma = 0.0f, media, maior;
    int posMaior = 0, acimaMedia = 0;

    for (int i = 0; i < TAM; i++) {
        printf("Digite a temperatura maxima do dia %d: ", i + 1);
        scanf("%f", &temp[i]);
        soma += temp[i];

        if (i == 0 || temp[i] > maior) {
            maior = temp[i];
            posMaior = i + 1;
        }
    }

    media = soma / TAM;

    for (int i = 0; i < TAM; i++) {
        if (temp[i] > media) {
            acimaMedia++;
        }
    }

    printf("Temperatura media: %.2f\n", media);
    printf("Maior temperatura: %.2f (ocorreu na posicao %d)\n", maior, posMaior);
    printf("Dias acima da media: %d\n", acimaMedia);

    return 0;
}
// 13
#include <stdio.h>

int main(void) {
    int vendas[4][3];
    int totalLoja, totalProduto[3] = {0, 0, 0};
    int melhorProduto = 0;

    for (int i = 0; i < 4; i++) {
        totalLoja = 0;
        for (int j = 0; j < 3; j++) {
            printf("Loja %d, Produto %d - quantidade vendida: ", i + 1, j + 1);
            scanf("%d", &vendas[i][j]);
            totalLoja += vendas[i][j];
            totalProduto[j] += vendas[i][j];
        }
        printf("Total vendido na Loja %d: %d\n", i + 1, totalLoja);
    }

    for (int j = 1; j < 3; j++) {
        if (totalProduto[j] > totalProduto[melhorProduto]) {
            melhorProduto = j;
        }
    }

    printf("Produto que vendeu mais unidades na rede: Produto %d (%d unidades)\n",
           melhorProduto + 1, totalProduto[melhorProduto]);

    return 0;
}
// 14
#include <stdio.h>

int main(void) {
    char msg[256];
    int k;

    printf("Digite a mensagem em letras maiusculas: ");
    gets(msg);

    printf("Digite o deslocamento k: ");
    scanf("%d", &k);

    k = ((k % 26) + 26) % 26;

    for (int i = 0; msg[i] != '\0'; i++) {
        if (msg[i] >= 'A' && msg[i] <= 'Z') {
            msg[i] = (char)('A' + ((msg[i] - 'A') + k) % 26);
        }
    }

    puts(msg);
    return 0;
}
// 15
#include <stdio.h>
#include <string.h>

int main(void) {
    char convidados[5][30];
    char busca[30];
    int encontrada = 0;

    for (int i = 0; i < 5; i++) {
        printf("Digite o nome do convidado %d: ", i + 1);
        scanf(" %29[^\n]", convidados[i]);
    }

    printf("Digite o nome a buscar: ");
    scanf(" %29[^\n]", busca);

    for (int i = 0; i < 5; i++) {
        if (strcmp(convidados[i], busca) == 0) {
            printf("'%s' esta na lista, na posicao %d.\n", busca, i + 1);
            encontrada = 1;
            break;
        }
    }

    if (!encontrada) {
        printf("'%s' nao esta na lista.\n", busca);
    }

    return 0;
}
// 16 (C)
#include <stdio.h>

typedef struct {
    int x, y;
} P;

int main(void) {
    P a = {1, 2}, b;
    b = a;
    b.x = 9;
    printf("%d %d\n", a.x, b.x);
    return 0;
}
// 17 (D)
#include <stdio.h>

typedef union {
    char c[8];
    int i;
    double d;
} Dado;

int main(void) {
    printf("%zu\n", sizeof(Dado));
    return 0;
}
// 18
#include <stdio.h>

typedef struct {
    char nome[100];
    int codigo;
    float salario;
} Funcionario;

int main(void) {
    Funcionario func[4];
    float soma = 0.0f, media;
    int idxMaior = 0;

    for (int i = 0; i < 4; i++) {
        printf("Funcionario %d - nome: ", i + 1);
        scanf(" %99[^\n]", func[i].nome);
        printf("Codigo: ");
        scanf("%d", &func[i].codigo);
        printf("Salario: ");
        scanf("%f", &func[i].salario);

        soma += func[i].salario;
        if (func[i].salario > func[idxMaior].salario) {
            idxMaior = i;
        }
    }

    media = soma / 4.0f;

    printf("\nMaior salario: %s (codigo %d) - %.2f\n",
           func[idxMaior].nome, func[idxMaior].codigo, func[idxMaior].salario);
    printf("Media salarial: %.2f\n", media);

    printf("\nFuncionarios com salario abaixo da media (reajuste de 10%%):\n");
    for (int i = 0; i < 4; i++) {
        if (func[i].salario < media) {
            float novoSalario = func[i].salario * 1.10f;
            printf("- %s: %.2f\n", func[i].nome, novoSalario);
        }
    }

    return 0;
}
// 19
#include <stdio.h>

typedef enum {
    VISITANTE = 1,
    USUARIO,
    ADMIN
} Nivel;

typedef struct {
    char nome[100];
    Nivel nivel;
} Usuario;

int main(void) {
    Usuario u;
    int nivelLido;

    printf("Digite o nome do usuario: ");
    scanf(" %99[^\n]", u.nome);

    printf("Digite o nivel (1=Visitante, 2=Usuario, 3=Administrador): ");
    scanf("%d", &nivelLido);
    u.nivel = (Nivel)nivelLido;

    printf("Usuario: %s\n", u.nome);
    switch (u.nivel) {
        case VISITANTE:
            printf("Permissoes: apenas leitura\n");
            break;
        case USUARIO:
            printf("Permissoes: leitura e escrita\n");
            break;
        case ADMIN:
            printf("Permissoes: leitura, escrita e gerenciamento de usuarios\n");
            break;
        default:
            printf("Nivel invalido.\n");
            break;
    }

    return 0;
}
// 20
#include <stdio.h>

typedef struct {
    int hora;
    int minuto;
} Horario;

int duracao(Horario ini, Horario fim) {
    int minIni = ini.hora * 60 + ini.minuto;
    int minFim = fim.hora * 60 + fim.minuto;
    return minFim - minIni;
}

int main(void) {
    Horario ini, fim;
    int totalMin, horas, minutos;

    printf("Digite o horario de inicio (hora minuto): ");
    scanf("%d %d", &ini.hora, &ini.minuto);

    printf("Digite o horario de fim (hora minuto): ");
    scanf("%d %d", &fim.hora, &fim.minuto);

    totalMin = duracao(ini, fim);
    horas = totalMin / 60;
    minutos = totalMin % 60;

    printf("Duracao em minutos: %d\n", totalMin);
    printf("Duracao formatada: %dh%02dmin\n", horas, minutos);

    return 0;
}
