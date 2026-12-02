// Atividade D4 - Torre de Hanói
//
// Para mover n discos de origem para destino usando auxiliar:
//   1) move n-1 discos de origem para auxiliar (o destino faz papel de auxiliar);
//   2) move o disco n (o maior) de origem para destino;
//   3) move os n-1 discos de auxiliar para destino (a origem faz papel de auxiliar).
// Caso-base: n == 0, não há nada a mover. Cada chamada reduz n em 1.
// Movimentos: M(n) = 2*M(n-1) + 1, que dá 2^n - 1.
//
// Testes: 3 -> 7 movimentos (sequência do enunciado) | 1 -> 1 | 10 -> 1023
//         0, 11 ou texto -> "Entrada invalida." em cerr, código 1
#include <iostream>

void hanoi(int n, char origem, char destino, char auxiliar, int& movimentos, bool imprimir) {
    if (n == 0) {
        return;  // caso-base
    }
    hanoi(n - 1, origem, auxiliar, destino, movimentos, imprimir);
    ++movimentos;
    if (imprimir) {
        std::cout << "Mover disco " << n << " de " << origem << " para " << destino << '\n';
    }
    hanoi(n - 1, auxiliar, destino, origem, movimentos, imprimir);
}

int main() {
    int n{};

    std::cout << "Discos (1 a 10): ";
    if (!(std::cin >> n) || n < 1 || n > 10) {
        std::cerr << "Entrada invalida.\n";
        return 1;
    }

    int movimentos{0};
    hanoi(n, 'A', 'C', 'B', movimentos, n <= 4);
    if (n > 4) {
        std::cout << "Movimentos nao listados (n > 4).\n";
    }

    // Mínimo teórico calculado sem a recursão: 1 << n é 2 elevado a n.
    int minimo{(1 << n) - 1};
    std::cout << "Total de movimentos: " << movimentos << '\n';
    std::cout << "Minimo teorico (2^n - 1): " << minimo << '\n';
    return 0;
}
