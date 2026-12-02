// Atividade F4 - Soma de 1 a N e lista de pares
//
// Testes:
//   N = 10 -> Soma 55, Pares: 2 4 6 8 10, Quantidade de pares: 5
//   N = 1  -> Soma 1, Pares: (nenhum), Quantidade de pares: 0
//   0, -4 ou abc -> "Entrada invalida." em std::cerr, código de saída 1
#include <iostream>

int main() {
    int n{};

    std::cout << "N: ";
    if (!(std::cin >> n) || n <= 0) {
        std::cerr << "Entrada invalida.\n";
        return 1;
    }

    // Acumulador começa em zero e recebe cada i (sem usar N*(N+1)/2).
    int soma{0};
    for (int i = 1; i <= n; ++i) {
        soma += i;
    }

    // Contador de pares, também começando em zero.
    int quantidadePares{0};
    std::cout << "Soma de 1 a " << n << ": " << soma << '\n';
    std::cout << "Pares:";
    for (int i = 1; i <= n; ++i) {
        if (i % 2 == 0) {
            std::cout << ' ' << i;
            ++quantidadePares;
        }
    }
    std::cout << '\n';
    std::cout << "Quantidade de pares: " << quantidadePares << '\n';
    return 0;
}
