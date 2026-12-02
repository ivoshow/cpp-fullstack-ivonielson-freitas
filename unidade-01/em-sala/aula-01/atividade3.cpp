/**
 * Atividade 3 - Operadores (Aula 1)
 * Compilar: g++ -std=c++17 -Wall -Wextra atividade3.cpp -o atividade3
 *
 * Testes:
 *   7 e 2 -> Soma 9, Subtracao 5, Produto 14, Quociente inteiro 3,
 *            Quociente decimal 3.5, Resto 1
 *   5 e 0 -> Soma 5, Subtracao 5, Produto 0, "Erro: divisor igual a zero."
 *            (nenhuma divisão por zero acontece em / nem em %)
 */
#include <iostream>

int main() {
    int a{};
    int b{};

    std::cout << "Primeiro numero: ";
    if (!(std::cin >> a)) {
        std::cerr << "Entrada invalida.\n";
        return 1;
    }
    std::cout << "Segundo numero: ";
    if (!(std::cin >> b)) {
        std::cerr << "Entrada invalida.\n";
        return 1;
    }

    std::cout << "Soma: " << a + b << '\n';
    std::cout << "Subtracao: " << a - b << '\n';
    std::cout << "Produto: " << a * b << '\n';

    // Testa antes de / e %: dividir inteiro por zero é comportamento indefinido.
    if (b == 0) {
        std::cout << "Erro: divisor igual a zero.\n";
        return 0;
    }

    std::cout << "Quociente inteiro: " << a / b << '\n';
    // Converte um operando ANTES de dividir para obter a parte decimal.
    std::cout << "Quociente decimal: " << static_cast<double>(a) / b << '\n';
    std::cout << "Resto: " << a % b << '\n';
    return 0;
}
