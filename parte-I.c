// RESPOSTAS SIMULADO - PARTE I

// 01 (B)
#include <stdio.h>

int main(void) {
    int a = 8, b = 3;

    if (a > 5)
        if (b > 5)
            printf("X\n");
        else
            printf("Y\n");

    printf("Z\n");
    return 0;
}
// 02 (C)
#include <stdio.h>

int main(void) {
    int op = 2, t = 0;

    switch (op) {
        case 1: t += 1;
        case 2: t += 2;
        case 3: t += 3; break;
        case 4: t += 4;
    }

    printf("%d\n", t);
    return 0;
}
// 03
#include <stdio.h>

int main(void) {
    int idade, dia;
    double preco = 40.0;

    printf("Digite a idade: ");
    scanf("%d", &idade);

    printf("Digite o dia da semana (1=Dom, ..., 4=Qua, ..., 7=Sab): ");
    scanf("%d", &dia);

    if (idade < 12 || idade > 60 || dia == 4) {
        preco = preco / 2.0;
    }

    printf("Valor do ingresso: R$ %.2f\n", preco);
    return 0;
}
// 04
#include <stdio.h>

int main(void) {
    int idade;
    double renda, valor;

    printf("Digite a idade: ");
    scanf("%d", &idade);

    printf("Digite a renda mensal: ");
    scanf("%lf", &renda);

    printf("Digite o valor solicitado: ");
    scanf("%lf", &valor);

    if (idade >= 18 && idade <= 70 && renda >= 2000.0) {
        if (valor > 10.0 * renda) {
            printf("Valor acima do limite permitido.\n");
        } else {
            printf("Empréstimo aprovado!\n");
        }
    } else {
        printf("Empréstimo negado.\n");
    }

    return 0;
}
// 05 (D)
#include <stdio.h>

void troca(int a, int b) {
    int t = a;
    a = b;
    b = t;
}

int main(void) {
    int x = 3, y = 7;
    troca(x, y);
    printf("%d %d\n", x, y);
    return 0;
}
// 06 (A)
#include <stdio.h>

int f(int n) {
    if (n <= 1) return 1;
    return n + f(n - 1);
}

int main(void) {
    printf("%d\n", f(4));
    return 0;
}
// 07
#include <stdio.h>

int ehPrimo(int n);

int main(void) {
    int N;

    printf("Digite N: ");
    scanf("%d", &N);

    printf("Numeros primos de 1 ate %d:\n", N);
    for (int i = 1; i <= N; i++) {
        if (ehPrimo(i)) {
            printf("%d ", i);
        }
    }
    printf("\n");

    return 0;
}

int ehPrimo(int n) {
    if (n <= 1) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
}
// 08
#include <stdio.h>

int somaDigitos(int n) {
    if (n < 0) n = -n;
    if (n < 10) return n;
    return (n % 10) + somaDigitos(n / 10);
}

long potencia(int base, int exp) {
    if (exp == 0) return 1L;
    if (exp < 0) return 0L;
    return (long)base * potencia(base, exp - 1);
}

int main(void) {
    int num, base, exp;

    printf("Digite um numero inteiro para somar os digitos: ");
    scanf("%d", &num);
    printf("Soma dos digitos: %d\n", somaDigitos(num));

    printf("Digite a base e o expoente: ");
    scanf("%d %d", &base, &exp);
    printf("Resultado da potencia: %ld\n", potencia(base, exp));

    return 0;
}
// 09
#include <stdio.h>

float calculaIMC(float peso, float altura) {
    return peso / (altura * altura);
}

void classificaIMC(float imc) {
    if (imc < 18.5f) {
        printf("Abaixo do peso\n");
    } else if (imc < 25.0f) {
        printf("Peso normal\n");
    } else if (imc < 30.0f) {
        printf("Sobrepeso\n");
    } else {
        printf("Obesidade\n");
    }
}

int main(void) {
    float peso, altura, imc;

    printf("Digite o peso (kg) e a altura (m): ");
    scanf("%f %f", &peso, &altura);

    imc = calculaIMC(peso, altura);
    printf("IMC: %.2f\n", imc);
    classificaIMC(imc);

    return 0;
}
// 10 (C)
#include <stdio.h>

int main(void) {
    int m[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    printf("%d\n", m[0][2] + m[1][1] + m[2][0]);
    return 0;
}
