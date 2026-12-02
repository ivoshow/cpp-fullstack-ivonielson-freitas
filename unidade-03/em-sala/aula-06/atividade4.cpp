/**
 * Atividade 4 - Memória dinâmica com new[] e delete[] (Aula 6)
 * Compilar: g++ -std=c++17 -Wall -Wextra atividade4.cpp -o atividade4
 * A mesma solução com std::vector está em atividade4_vector.cpp.
 *
 * Teste: 3 / 7 8 9 -> Media: 8
 *        0, -2 ou texto na quantidade -> erro em std::cerr, código 1
 */
#include <iostream>

int main() {
    int n{};
    std::cout << "Quantidade de notas: ";
    if (!(std::cin >> n) || n <= 0) {
        std::cerr << "Quantidade invalida.\n";
        return 1;
    }

    // Tamanho só conhecido na execução: alocação dinâmica.
    double* notas = new double[n];
    double soma{0.0};
    for (int i = 0; i < n; ++i) {
        std::cout << "Nota " << i + 1 << ": ";
        if (!(std::cin >> notas[i])) {
            std::cerr << "Nota invalida.\n";
            delete[] notas;  // libera também no caminho de erro
            return 1;
        }
        soma += notas[i];
    }

    std::cout << "Media: " << soma / n << '\n';
    delete[] notas;
    notas = nullptr;
    return 0;
}
