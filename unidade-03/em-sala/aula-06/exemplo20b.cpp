// Exemplo 20B - Notas com new[] e delete[] (Seção 3.6)
// Entrada: 3 / 7 8 9  ->  Media: 8
// O tamanho só é conhecido na execução, então o array nasce com new double[n].
// Cada new[] precisa de um delete[]; depois dele, nullptr evita usar o
// ponteiro por engano.
#include <iostream>

int main() {
    int n{0};
    std::cout << "Quantidade de notas: ";
    std::cin >> n;
    if (n <= 0) return 1;
    double* notas = new double[n];
    double soma{0.0};
    for (int i = 0; i < n; ++i) {
        std::cout << "Nota " << i + 1 << ": ";
        std::cin >> notas[i];
        soma += notas[i];
    }
    std::cout << "Media: " << soma / n << '\n';
    delete[] notas;
    notas = nullptr;
    return 0;
}
