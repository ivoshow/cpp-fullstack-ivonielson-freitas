// Atividade I2 - Estatísticas devolvidas por referência
//
// Testes:
//   5 / 4 9.5 1 7 3 -> Soma 24.50, Menor 1.00, Maior 9.50, Media 4.90
//   3 / -3 -1 -8    -> Soma -12.00, Menor -8.00, Maior -1.00, Media -4.00
//   0, 101 ou abc   -> "Entrada invalida." em cerr, código 1
#include <iomanip>
#include <iostream>
#include <vector>

// valores: const& -> lido sem cópia e sem poder ser alterado.
// soma, menor, maior: & -> são as variáveis do main; é por elas que a função
// "devolve" três resultados de uma vez. A função não imprime nada.
void estatisticas(const std::vector<double>& valores, double& soma, double& menor, double& maior) {
    soma = 0.0;
    menor = valores.front();  // começa pelo primeiro elemento, não por 0
    maior = valores.front();
    for (double valor : valores) {
        soma += valor;
        if (valor < menor) {
            menor = valor;
        }
        if (valor > maior) {
            maior = valor;
        }
    }
}

int main() {
    int n{};

    std::cout << "Quantidade: ";
    if (!(std::cin >> n) || n < 1 || n > 100) {
        std::cerr << "Entrada invalida.\n";
        return 1;
    }

    std::vector<double> valores;
    std::cout << "Valores: ";
    for (int i = 0; i < n; ++i) {
        double valor{};
        if (!(std::cin >> valor)) {
            std::cerr << "Entrada invalida.\n";
            return 1;
        }
        valores.push_back(valor);
    }

    double soma{0.0};
    double menor{0.0};
    double maior{0.0};
    estatisticas(valores, soma, menor, maior);

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Soma: " << soma << '\n';
    std::cout << "Menor: " << menor << '\n';
    std::cout << "Maior: " << maior << '\n';
    std::cout << "Media: " << soma / n << '\n';
    return 0;
}
