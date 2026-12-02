// Atividade F5 - Fatorial recursivo e iterativo
//
// Por que o limite é 20: unsigned long long tem 64 bits, então o maior valor
// que cabe é 2^64 - 1 = 18446744073709551615 (cerca de 1,8 x 10^19).
//   20! = 2432902008176640000   (cerca de 2,4 x 10^18) -> cabe
//   21! = 51090942171709440000  (cerca de 5,1 x 10^19) -> não cabe
// Com 21 o resultado "daria a volta" (overflow) e mostraria um número errado.
//
// Testes: 0 -> 1 | 5 -> 120 | 20 -> 2432902008176640000
//         -1, 21 ou abc -> "Entrada invalida (use 0 a 20)." em cerr, código 1
#include <iostream>

unsigned long long fatorialRecursivo(unsigned int n) {
    if (n <= 1) {
        return 1;  // caso-base: 0! = 1! = 1, aqui a recursão para
    }
    return n * fatorialRecursivo(n - 1);  // n diminui a cada chamada
}

unsigned long long fatorialIterativo(unsigned int n) {
    unsigned long long resultado{1};
    for (unsigned int i = 2; i <= n; ++i) {
        resultado *= i;
    }
    return resultado;
}

int main() {
    int n{};

    std::cout << "N (0 a 20): ";
    if (!(std::cin >> n) || n < 0 || n > 20) {
        std::cerr << "Entrada invalida (use 0 a 20).\n";
        return 1;
    }

    unsigned int valor{static_cast<unsigned int>(n)};
    unsigned long long recursivo{fatorialRecursivo(valor)};
    unsigned long long iterativo{fatorialIterativo(valor)};

    std::cout << "Recursivo: " << n << "! = " << recursivo << '\n';
    std::cout << "Iterativo: " << n << "! = " << iterativo << '\n';
    std::cout << "Resultados iguais: " << (recursivo == iterativo ? "sim" : "nao") << '\n';
    return 0;
}
