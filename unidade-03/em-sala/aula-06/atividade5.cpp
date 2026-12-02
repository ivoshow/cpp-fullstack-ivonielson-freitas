/**
 * Atividade 5 - Recursividade (Aula 6)
 * Compilar: g++ -std=c++17 -Wall -Wextra atividade5.cpp -o atividade5
 *
 * Testes:
 *   20 -> Recursivo e Iterativo: 2432902008176640000
 *   21 -> "Entrada invalida. Use valores de 0 a 20."
 *
 * Limites: unsigned long long tem 64 bits e guarda até 2^64 - 1 (cerca de
 * 1,8 x 10^19). 20! (cerca de 2,4 x 10^18) cabe; 21! (cerca de 5,1 x 10^19)
 * não cabe e daria um resultado errado (overflow). Por isso só 0 a 20.
 * O caso-base (n <= 1) evita recursão infinita: cada chamada usa n - 1 e
 * fica mais perto dele.
 */
#include <iostream>

unsigned long long fatorialRecursivo(unsigned int n) {
    if (n <= 1) {
        return 1;  // caso-base
    }
    return n * fatorialRecursivo(n - 1);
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
    std::cout << "n (0 a 20): ";
    if (!(std::cin >> n) || n < 0 || n > 20) {
        std::cerr << "Entrada invalida. Use valores de 0 a 20.\n";
        return 1;
    }

    unsigned int valor{static_cast<unsigned int>(n)};
    std::cout << "Recursivo: " << fatorialRecursivo(valor) << '\n';
    std::cout << "Iterativo: " << fatorialIterativo(valor) << '\n';
    return 0;
}
