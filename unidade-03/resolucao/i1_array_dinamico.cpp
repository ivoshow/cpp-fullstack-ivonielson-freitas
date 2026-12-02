// Atividade I1 - Array dinâmico com new[] e depois std::vector
//
// Testes:
//   4 / 7 8 6 9 -> as duas médias dão 7.50
//   0, 1001 ou abc na quantidade -> "Entrada invalida." em cerr, código 1
//   texto no meio dos valores    -> libera a memória e sai com código 1
#include <iomanip>
#include <iostream>
#include <vector>

// const double*: a função só lê os dados, não pode alterá-los.
double mediaArray(const double* dados, int n) {
    double soma{0.0};
    for (int i = 0; i < n; ++i) {
        soma += dados[i];
    }
    return soma / n;
}

// const&: recebe o vetor sem copiá-lo e sem poder alterá-lo.
double mediaVetor(const std::vector<double>& dados) {
    double soma{0.0};
    for (double valor : dados) {
        soma += valor;
    }
    return soma / static_cast<double>(dados.size());
}

int main() {
    int n{};

    std::cout << "Quantidade (1 a 1000): ";
    if (!(std::cin >> n) || n < 1 || n > 1000) {
        std::cerr << "Entrada invalida.\n";
        return 1;
    }

    // Tamanho decidido durante a execução: só é possível com alocação dinâmica.
    double* dados = new double[n];

    for (int i = 0; i < n; ++i) {
        std::cout << "Valor " << i + 1 << ": ";
        if (!(std::cin >> dados[i])) {
            std::cerr << "Entrada invalida.\n";
            delete[] dados;  // libera ANTES de sair, senão vaza memória
            return 1;
        }
    }

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Media (array dinamico): " << mediaArray(dados, n) << '\n';

    std::vector<double> vetor;
    for (int i = 0; i < n; ++i) {
        vetor.push_back(dados[i]);
    }
    delete[] dados;    // new[] combina com delete[] (e não com delete)
    dados = nullptr;   // evita usar por engano um ponteiro já liberado

    // O vector libera a própria memória sozinho ao sair de escopo.
    std::cout << "Media (std::vector): " << mediaVetor(vetor) << '\n';
    return 0;
}
