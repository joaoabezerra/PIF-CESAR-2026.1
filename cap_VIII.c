// CAP VIII
// 20
#include <stdio.h>
#include <string.h>

typedef struct {
    char nome[100];
    int matricula;
    float nota1;
    float nota2;
} Aluno;

int main(void) {
    Aluno a;

    printf("Nome do aluno: ");
    if (fgets(a.nome, sizeof(a.nome), stdin) == NULL) {
        return 1;
    }
    size_t len = strlen(a.nome);
    if (len > 0 && a.nome[len - 1] == '\n') {
        a.nome[len - 1] = '\0';
    }

    printf("Matricula: ");
    scanf("%d", &a.matricula);

    printf("Nota 1 e Nota 2: ");
    scanf("%f %f", &a.nota1, &a.nota2);

    float media = (a.nota1 + a.nota2) / 2.0f;

    printf("\nAluno: %s (Matricula: %d)\n", a.nome, a.matricula);
    printf("Media: %.2f\n", media);

    if (media >= 7.0f) {
        printf("Situacao: Aprovado\n");
    } else if (media >= 4.0f) {
        printf("Situacao: Final\n");
    } else {
        printf("Situacao: Reprovado\n");
    }

    return 0;
}
// 21
#include <stdio.h>

typedef struct {
    int horas;
    int minutos;
    int segundos;
} Tempo;

Tempo somaTempo(Tempo a, Tempo b);

int main(void) {
    Tempo t1, t2, total;

    printf("Tempo 1 (hh mm ss): ");
    scanf("%d %d %d", &t1.horas, &t1.minutos, &t1.segundos);

    printf("Tempo 2 (hh mm ss): ");
    scanf("%d %d %d", &t2.horas, &t2.minutos, &t2.segundos);

    total = somaTempo(t1, t2);
    printf("Soma: %02d:%02d:%02d\n", total.horas, total.minutos, total.segundos);

    return 0;
}

Tempo somaTempo(Tempo a, Tempo b) {
    Tempo r;
    r.segundos = a.segundos + b.segundos;
    r.minutos = a.minutos + b.minutos + (r.segundos / 60);
    r.segundos %= 60;
    r.horas = a.horas + b.horas + (r.minutos / 60);
    r.minutos %= 60;
    return r;
}
// 22
#include <stdio.h>

typedef struct {
    float x, y;
} Ponto;

typedef struct {
    Ponto inf_esq;
    Ponto sup_dir;
} Retangulo;

float area(Retangulo r);
float perimetro(Retangulo r);
int contemPonto(Retangulo r, Ponto p);

int main(void) {
    Retangulo r1, r2;
    Ponto p;

    printf("Canto inferior esquerdo do retangulo (x y): ");
    scanf("%f %f", &r1.inf_esq.x, &r1.inf_esq.y);

    printf("Canto superior direito do retangulo (x y): ");
    scanf("%f %f", &r1.sup_dir.x, &r1.sup_dir.y);

    printf("Ponto a verificar (x y): ");
    scanf("%f %f", &p.x, &p.y);

    printf("Area: %.2f\n", area(r1));
    printf("Perimetro: %.2f\n", perimetro(r1));

    if (contemPonto(r1, p)) {
        printf("O ponto (%.2f, %.2f) esta dentro do retangulo.\n", p.x, p.y);
    } else {
        printf("O ponto (%.2f, %.2f) NAO esta dentro do retangulo.\n", p.x, p.y);
    }

    /* Copia direta entre estruturas do mesmo tipo */
    r2 = r1;
    printf("Copia r2 = r1 -> canto sup_dir: (%.2f, %.2f)\n", r2.sup_dir.x, r2.sup_dir.y);

    return 0;
}

float area(Retangulo r) {
    float largura = r.sup_dir.x - r.inf_esq.x;
    float altura = r.sup_dir.y - r.inf_esq.y;
    return largura * altura;
}

float perimetro(Retangulo r) {
    float largura = r.sup_dir.x - r.inf_esq.x;
    float altura = r.sup_dir.y - r.inf_esq.y;
    return 2.0f * (largura + altura);
}

int contemPonto(Retangulo r, Ponto p) {
    if (p.x >= r.inf_esq.x && p.x <= r.sup_dir.x &&
        p.y >= r.inf_esq.y && p.y <= r.sup_dir.y) {
        return 1;
    }
    return 0;
}
// 23
#include <stdio.h>

typedef struct {
    int hora;
    int minuto;
} Hora;

typedef struct {
    char placa[15];
    Hora entrada;
    Hora saida;
} Veiculo;

int minutosPermanencia(Hora entrada, Hora saida);
int horasCobradas(int minutos);

int main(void) {
    Veiculo v;

    printf("Placa do veiculo: ");
    scanf("%14s", v.placa);

    printf("Hora de entrada (hh mm): ");
    scanf("%d %d", &v.entrada.hora, &v.entrada.minuto);

    printf("Hora de saida (hh mm): ");
    scanf("%d %d", &v.saida.hora, &v.saida.minuto);

    int mins = minutosPermanencia(v.entrada, v.saida);
    if (mins < 0) {
        printf("Horario de saida anterior ao de entrada.\n");
        return 1;
    }

    int horas = horasCobradas(mins);
    float valor = horas * 5.0f;

    printf("\nVeiculo: %s\n", v.placa);
    printf("Permanencia: %d min (%d hora(s) cobrada(s))\n", mins, horas);
    printf("Valor a pagar: R$ %.2f\n", valor);

    return 0;
}

int minutosPermanencia(Hora entrada, Hora saida) {
    int totEntrada = entrada.hora * 60 + entrada.minuto;
    int totSaida = saida.hora * 60 + saida.minuto;
    return totSaida - totEntrada;
}

int horasCobradas(int minutos) {
    if (minutos <= 0) {
        return 0;
    }
    return (minutos + 59) / 60;
}
// 24
#include <stdio.h>
#include <string.h>

#define QTD 5

typedef struct {
    char alimento[60];
    float peso_g;
    int calorias;
} Dieta;

int main(void) {
    Dieta itens[QTD];
    int totalCalorias = 0;
    int idxMaisCalorico = 0;

    for (int i = 0; i < QTD; i++) {
        printf("\nAlimento %d - nome: ", i + 1);
        scanf(" %59[^\n]", itens[i].alimento);

        printf("Peso da porcao (g): ");
        scanf("%f", &itens[i].peso_g);

        printf("Calorias: ");
        scanf("%d", &itens[i].calorias);

        totalCalorias += itens[i].calorias;
        if (itens[i].calorias > itens[idxMaisCalorico].calorias) {
            idxMaisCalorico = i;
        }
    }

    printf("\n--- Lista de Alimentos ---\n");
    for (int i = 0; i < QTD; i++) {
        printf("%d. %s | %.1f g | %d kcal\n",
               i + 1, itens[i].alimento, itens[i].peso_g, itens[i].calorias);
    }

    printf("\nTotal de calorias da refeicao: %d kcal\n", totalCalorias);
    printf("Alimento mais calorico: %s (%d kcal)\n",
           itens[idxMaisCalorico].alimento, itens[idxMaisCalorico].calorias);

    return 0;
}
// 25
#include <stdio.h>

enum Mes {
    Jan = 1, Fev, Mar, Abr, Mai, Jun,
    Jul, Ago, Set, Out, Nov, Dez
};

int main(void) {
    int dmes[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int num;

    printf("Digite o numero do mes (1 a 12): ");
    scanf("%d", &num);

    switch ((enum Mes)num) {
        case Jan: printf("Janeiro\n"); break;
        case Fev: printf("Fevereiro\n"); break;
        case Mar: printf("Marco\n"); break;
        case Abr: printf("Abril\n"); break;
        case Mai: printf("Maio\n"); break;
        case Jun: printf("Junho\n"); break;
        case Jul: printf("Julho\n"); break;
        case Ago: printf("Agosto\n"); break;
        case Set: printf("Setembro\n"); break;
        case Out: printf("Outubro\n"); break;
        case Nov: printf("Novembro\n"); break;
        case Dez: printf("Dezembro\n"); break;
        default:  printf("Mes invalido.\n"); break;
    }

    printf("\nDias de cada mes (ano nao bissexto):\n");
    for (int m = Jan; m <= Dez; m++) {
        printf("Mes %2d: %d dias\n", m, dmes[m - 1]);
    }

    return 0;
}
// 26
#include <stdio.h>

#define NUM_PEDIDOS 6

typedef enum {
    PENDENTE,
    PAGO,
    ENTREGUE
} Status;

typedef struct {
    int codigo;
    float valor;
    Status status;
} Pedido;

int main(void) {
    Pedido pedidos[NUM_PEDIDOS];

    for (int i = 0; i < NUM_PEDIDOS; i++) {
        int st;
        printf("\nPedido %d - codigo: ", i + 1);
        scanf("%d", &pedidos[i].codigo);

        printf("Valor: ");
        scanf("%f", &pedidos[i].valor);

        printf("Status (0=PENDENTE, 1=PAGO, 2=ENTREGUE): ");
        scanf("%d", &st);
        if (st < PENDENTE || st > ENTREGUE) {
            st = PENDENTE;
        }
        pedidos[i].status = (Status)st;
    }

    int codBusca, novoSt, encontrado = 0;
    printf("\nInforme o codigo do pedido para alterar o status: ");
    scanf("%d", &codBusca);

    printf("Novo status (0=PENDENTE, 1=PAGO, 2=ENTREGUE): ");
    scanf("%d", &novoSt);

    for (int i = 0; i < NUM_PEDIDOS; i++) {
        if (pedidos[i].codigo == codBusca) {
            if (novoSt >= PENDENTE && novoSt <= ENTREGUE) {
                pedidos[i].status = (Status)novoSt;
                encontrado = 1;
            }
            break;
        }
    }

    if (!encontrado) {
        printf("Pedido nao encontrado ou status invalido.\n");
    }

    int qtd[3] = {0, 0, 0};
    float soma[3] = {0.0f, 0.0f, 0.0f};
    const char *nomesStatus[3] = {"PENDENTE", "PAGO", "ENTREGUE"};

    for (int i = 0; i < NUM_PEDIDOS; i++) {
        Status s = pedidos[i].status;
        qtd[s]++;
        soma[s] += pedidos[i].valor;
    }

    printf("\n--- Resumo por Status ---\n");
    for (int s = PENDENTE; s <= ENTREGUE; s++) {
        printf("%-10s -> Quantidade: %d | Valor total: R$ %.2f\n",
               nomesStatus[s], qtd[s], soma[s]);
    }

    return 0;
}
// 27
#include <stdio.h>

typedef enum {
    INTEIRO,
    REAL,
    CARACTERE
} TipoDado;

typedef union {
    int i;
    float f;
    char c;
} Valor;

typedef struct {
    TipoDado tipo;
    Valor dado;
} Registro;

int main(void) {
    Registro regs[3];

    for (int k = 0; k < 3; k++) {
        int t;
        printf("\nRegistro %d - tipo (0=INTEIRO, 1=REAL, 2=CARACTERE): ", k + 1);
        scanf("%d", &t);
        regs[k].tipo = (TipoDado)t;

        if (regs[k].tipo == INTEIRO) {
            printf("Digite um inteiro: ");
            scanf("%d", &regs[k].dado.i);
        } else if (regs[k].tipo == REAL) {
            printf("Digite um numero real: ");
            scanf("%f", &regs[k].dado.f);
        } else if (regs[k].tipo == CARACTERE) {
            printf("Digite um caractere: ");
            scanf(" %c", &regs[k].dado.c);
        } else {
            printf("Tipo invalido; atribuindo inteiro 0.\n");
            regs[k].tipo = INTEIRO;
            regs[k].dado.i = 0;
        }
    }

    printf("\n--- Registros Lidos ---\n");
    for (int k = 0; k < 3; k++) {
        printf("Registro %d: ", k + 1);
        if (regs[k].tipo == INTEIRO) {
            printf("INTEIRO -> %d\n", regs[k].dado.i);
        } else if (regs[k].tipo == REAL) {
            printf("REAL -> %.2f\n", regs[k].dado.f);
        } else {
            printf("CARACTERE -> '%c'\n", regs[k].dado.c);
        }
    }

    /*
     * sizeof(Valor) corresponde ao tamanho do maior membro da uniao (tipicamente
     * int ou float com 4 bytes em plataformas LP64/ILP32, ou o multiplo de alinhamento
     * exigido pelo maior tipo), pois todos os campos compartilham o mesmo espaco de memoria.
     */
    printf("\nsizeof(Valor): %zu bytes\n", sizeof(Valor));

    return 0;
}
// 28
#include <stdio.h>
#include <string.h>

#define MAX_LIVROS 10

typedef struct {
    char titulo[80];
    char autor[60];
    int ano;
    int disponivel; /* 1 = disponivel, 0 = emprestado */
} Livro;

void cadastrarLivro(Livro acervo[], int *qtd);
void listarLivros(const Livro acervo[], int qtd);
void buscarPorTitulo(const Livro acervo[], int qtd);
void emprestarLivro(Livro acervo[], int qtd);
void devolverLivro(Livro acervo[], int qtd);
void lerLinha(char *dest, size_t tam);

int main(void) {
    Livro acervo[MAX_LIVROS];
    int qtd = 0;
    int opcao;

    do {
        printf("\n=== MINI BIBLIOTECA ===\n");
        printf("1. Cadastrar livro\n");
        printf("2. Listar todos\n");
        printf("3. Buscar por titulo\n");
        printf("4. Emprestar\n");
        printf("5. Devolver\n");
        printf("0. Sair\n");
        printf("Opcao: ");

        if (scanf("%d", &opcao) != 1) {
            return 1;
        }
        getchar(); /* consome '\n' pendente */

        switch (opcao) {
            case 1: cadastrarLivro(acervo, &qtd); break;
            case 2: listarLivros(acervo, qtd); break;
            case 3: buscarPorTitulo(acervo, qtd); break;
            case 4: emprestarLivro(acervo, qtd); break;
            case 5: devolverLivro(acervo, qtd); break;
            case 0: printf("Encerrando...\n"); break;
            default: printf("Opcao invalida.\n"); break;
        }
    } while (opcao != 0);

    return 0;
}

void lerLinha(char *dest, size_t tam) {
    if (fgets(dest, (int)tam, stdin) != NULL) {
        size_t len = strlen(dest);
        if (len > 0 && dest[len - 1] == '\n') {
            dest[len - 1] = '\0';
        }
    }
}

void cadastrarLivro(Livro acervo[], int *qtd) {
    if (*qtd >= MAX_LIVROS) {
        printf("Acervo lotado (maximo de %d livros).\n", MAX_LIVROS);
        return;
    }

    Livro novo;
    printf("Titulo: ");
    lerLinha(novo.titulo, sizeof(novo.titulo));

    printf("Autor: ");
    lerLinha(novo.autor, sizeof(novo.autor));

    printf("Ano: ");
    scanf("%d", &novo.ano);
    getchar();

    novo.disponivel = 1;
    acervo[*qtd] = novo;
    (*qtd)++;

    printf("Livro cadastrado com sucesso!\n");
}

void listarLivros(const Livro acervo[], int qtd) {
    if (qtd == 0) {
        printf("Nenhum livro cadastrado.\n");
        return;
    }

    for (int i = 0; i < qtd; i++) {
        printf("[%d] \"%s\" - %s (%d) | %s\n",
               i + 1,
               acervo[i].titulo,
               acervo[i].autor,
               acervo[i].ano,
               acervo[i].disponivel ? "Disponivel" : "Indisponivel");
    }
}

void buscarPorTitulo(const Livro acervo[], int qtd) {
    char busca[80];
    printf("Titulo a buscar: ");
    lerLinha(busca, sizeof(busca));

    for (int i = 0; i < qtd; i++) {
        if (strcmp(acervo[i].titulo, busca) == 0) {
            printf("Encontrado: \"%s\" por %s (%d) - %s\n",
                   acervo[i].titulo,
                   acervo[i].autor,
                   acervo[i].ano,
                   acervo[i].disponivel ? "Disponivel" : "Indisponivel");
            return;
        }
    }
    printf("Livro nao encontrado.\n");
}

void emprestarLivro(Livro acervo[], int qtd) {
    char busca[80];
    printf("Titulo para emprestimo: ");
    lerLinha(busca, sizeof(busca));

    for (int i = 0; i < qtd; i++) {
        if (strcmp(acervo[i].titulo, busca) == 0) {
            if (acervo[i].disponivel) {
                acervo[i].disponivel = 0;
                printf("Emprestimo realizado com sucesso!\n");
            } else {
                printf("Livro ja esta emprestado (indisponivel).\n");
            }
            return;
        }
    }
    printf("Livro nao encontrado.\n");
}

void devolverLivro(Livro acervo[], int qtd) {
    char busca[80];
    printf("Titulo para devolucao: ");
    lerLinha(busca, sizeof(busca));

    for (int i = 0; i < qtd; i++) {
        if (strcmp(acervo[i].titulo, busca) == 0) {
            if (!acervo[i].disponivel) {
                acervo[i].disponivel = 1;
                printf("Devolucao registrada com sucesso!\n");
            } else {
                printf("Este livro ja consta como disponivel.\n");
            }
            return;
        }
    }
    printf("Livro nao encontrado.\n");
}
