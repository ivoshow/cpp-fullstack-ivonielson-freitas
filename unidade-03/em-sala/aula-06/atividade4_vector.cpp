/**
 * Atividade 4 - Memória dinâmica refeita com std::vector (Aula 6)
 * Compilar: g++ -std=c++17 -Wall -Wextra atividade4_vector.cpp -o atividade4v
 *
 * Teste: 3 / 7 8 9 -> Media: 8 (mesma saída da versão com new[])
 *
 * Diferença: std::vector<double> notas(n) cria n elementos e libera a
 * memória sozinho ao sair de escopo. Não há delete[] para esquecer, nem
 * nos caminhos de erro.
 */
#include <iostream>
#include <vector>

int main() {
    int n{};
    std::cout << "Quantidade de notas: ";
    if (!(std::cin >> n) || n <= 0) {
        std::cerr << "Quantidade invalida.\n";
        return 1;
    }

    std::vector<double> notas(n);
    double soma{0.0};
    for (int i = 0; i < n; ++i) {
        std::cout << "Nota " << i + 1 << ": ";
        if (!(std::cin >> notas[i])) {
            std::cerr << "Nota invalida.\n";
            return 1;  // sem delete: o vector se libera sozinho
        }
        soma += notas[i];
    }

    std::cout << "Media: " << soma / n << '\n';
    return 0;
}
