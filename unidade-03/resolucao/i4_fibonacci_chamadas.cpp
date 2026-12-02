// Atividade I4 - Fibonacci recursivo e o custo das chamadas
//
// Crescimento do número de chamadas:
//   n = 10 ->       177 chamadas
//   n = 20 ->    21.891 chamadas
//   n = 30 -> 2.692.537 chamadas
// Cada chamada com n >= 2 gera outras duas, e os mesmos valores são
// recalculados várias vezes (fib(28) é calculado 2 vezes, fib(27) 3 vezes...).
// O total cresce de forma exponencial (cerca de 1,6 vezes a cada n a mais,
// e mais de 100 vezes a cada 10). A versão iterativa faz só n voltas.
//
// Testes: 0 -> 0 (1 chamada) | 1 -> 1 (1 chamada) | 10 -> 55 (177)
//         20 -> 6765 (21891) | -1, 31 ou abc -> erro em cerr, código 1
#include <iostream>

long long fibRecursivo(int n, long long& chamadas) {
    ++chamadas;  // conta toda chamada, inclusive as dos casos-base
    if (n == 0) {
        return 0;  // caso-base 1
    }
    if (n == 1) {
        return 1;  // caso-base 2
    }
    return fibRecursivo(n - 1, chamadas) + fibRecursivo(n - 2, chamadas);
}

long long fibIterativo(int n) {
    long long anterior{0};  // fib(0)
    long long atual{1};     // fib(1)
    if (n == 0) {
        return 0;
    }
    for (int i = 2; i <= n; ++i) {
        long long proximo{anterior + atual};
        anterior = atual;
        atual = proximo;
    }
    return atual;
}

int main() {
    int n{};

    std::cout << "N (0 a 30): ";
    if (!(std::cin >> n) || n < 0 || n > 30) {
        std::cerr << "Entrada invalida.\n";
        return 1;
    }

    long long chamadas{0};
    long long recursivo{fibRecursivo(n, chamadas)};

    std::cout << "Fibonacci(" << n << ") recursivo = " << recursivo
              << " (" << chamadas << " chamadas)\n";
    std::cout << "Fibonacci(" << n << ") iterativo = " << fibIterativo(n) << '\n';
    return 0;
}
