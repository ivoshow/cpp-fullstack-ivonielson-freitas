// Atividade I4 - Números primos até N
//
// Testes:
//   30 -> Primos: 2 3 5 7 11 13 17 19 23 29 / Total: 10 primos
//   2  -> Primos: 2 / Total: 1 primos
//   1, 0, -7 ou abc -> "Entrada invalida." em std::cerr, código 1
#include <iostream>

int main() {
    int n{};

    std::cout << "N: ";
    if (!(std::cin >> n) || n < 2) {
        std::cerr << "Entrada invalida.\n";
        return 1;
    }

    int total{0};
    std::cout << "Primos:";
    for (int numero = 2; numero <= n; ++numero) {
        // Declarada aqui dentro para voltar a true a cada número testado.
        bool ehPrimo{true};

        // Basta testar divisores até a raiz: se numero = d * e com d <= e,
        // então d * d <= numero.
        for (int d = 2; d * d <= numero; ++d) {
            if (numero % d == 0) {
                ehPrimo = false;
                break;  // já achou um divisor, não precisa testar o resto
            }
        }

        if (ehPrimo) {
            std::cout << ' ' << numero;
            ++total;
        }
    }
    std::cout << '\n';
    std::cout << "Total: " << total << " primos\n";
    return 0;
}
