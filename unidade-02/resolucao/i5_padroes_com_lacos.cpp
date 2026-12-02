// Atividade I5 - Padrões com laços aninhados
//
// Laço externo = linhas; laços internos = caracteres de cada linha.
//   Triângulo: linha i tem i asteriscos.
//   Pirâmide:  linha i tem (h - i) espaços e (2 * i - 1) asteriscos.
// Testes: h = 4 (igual ao enunciado), h = 1 (um '*' em cada figura),
//         0, 21 ou abc -> "Entrada invalida." em std::cerr, código 1.
#include <iostream>

int main() {
    int h{};

    std::cout << "Altura: ";
    if (!(std::cin >> h) || h < 1 || h > 20) {
        std::cerr << "Entrada invalida.\n";
        return 1;
    }

    // Triângulo retângulo
    for (int i = 1; i <= h; ++i) {
        for (int j = 1; j <= i; ++j) {
            std::cout << '*';
        }
        std::cout << '\n';
    }

    std::cout << '\n';

    // Pirâmide centralizada
    for (int i = 1; i <= h; ++i) {
        for (int j = 1; j <= h - i; ++j) {
            std::cout << ' ';
        }
        for (int j = 1; j <= 2 * i - 1; ++j) {
            std::cout << '*';
        }
        std::cout << '\n';
    }
    return 0;
}
