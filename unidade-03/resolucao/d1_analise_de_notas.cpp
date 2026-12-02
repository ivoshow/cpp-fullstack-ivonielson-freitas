// Atividade D1 - Projeto da unidade: Análise de notas da turma
//
// Objetivo:   analisar as notas de uma turma com um array dinâmico e, depois,
//             com um std::vector, reaproveitando as mesmas funções.
// Entradas:   tamanho da turma (1 a 50) e as notas (0 a 10).
// Saídas:     média, maior nota, aprovados e reprovados nas duas versões.
// Compilação: g++ -std=c++17 -Wall -Wextra d1_analise_de_notas.cpp -o d1.exe
//
// Casos de teste executados:
//   1) Exemplo do enunciado
//      Entrada: 5 / 7.5 4 9 6 10
//      Saída (nas duas versões): Media 7.30, Maior nota 10.00,
//                                Aprovados 4, Reprovados 1
//   2) Turma de um aluno, na fronteira de aprovação
//      Entrada: 1 / 6
//      Saída (nas duas versões): Media 6.00, Maior nota 6.00,
//                                Aprovados 1, Reprovados 0
//   3) Nota inválida
//      Entrada: 3 / 8 11
//      Saída: "Nota invalida (use 0 a 10)." em std::cerr, a memória é
//             liberada e o código de saída é 1
//   (Também rejeitados: tamanho 0, 51 ou texto.)
#include <iomanip>
#include <iostream>
#include <vector>

constexpr int MAX_TURMA{50};
constexpr double NOTA_APROVACAO{6.0};

double calcularMedia(const double* notas, int quantidade);
double encontrarMaior(const double* notas, int quantidade);
void atualizarEstatistica(double nota, int& aprovados, int& reprovados);
void relatorio(const double* notas, int quantidade);

int main() {
    int n{};

    std::cout << "Tamanho da turma (1 a " << MAX_TURMA << "): ";
    if (!(std::cin >> n) || n < 1 || n > MAX_TURMA) {
        std::cerr << "Entrada invalida.\n";
        return 1;
    }

    double* notas = new double[n];
    for (int i = 0; i < n; ++i) {
        std::cout << "Nota " << i + 1 << ": ";
        if (!(std::cin >> notas[i]) || notas[i] < 0 || notas[i] > 10) {
            std::cerr << "Nota invalida (use 0 a 10).\n";
            delete[] notas;  // libera também no caminho de erro
            return 1;
        }
    }

    std::cout << "--- Versao com array dinamico ---\n";
    relatorio(notas, n);

    std::vector<double> vetor;
    for (const double* p = notas; p != notas + n; ++p) {
        vetor.push_back(*p);
    }
    delete[] notas;
    notas = nullptr;

    std::cout << "--- Versao com std::vector ---\n";
    // data() devolve um ponteiro para os elementos do vector, então as
    // mesmas funções com const double* servem para as duas versões.
    relatorio(vetor.data(), static_cast<int>(vetor.size()));
    return 0;
}

// Percorre com um ponteiro de notas até notas + quantidade (exclusivo).
double calcularMedia(const double* notas, int quantidade) {
    double soma{0.0};
    for (const double* p = notas; p != notas + quantidade; ++p) {
        soma += *p;
    }
    return soma / quantidade;
}

double encontrarMaior(const double* notas, int quantidade) {
    double maior{*notas};  // primeiro elemento (quantidade >= 1 garantido)
    for (const double* p = notas + 1; p != notas + quantidade; ++p) {
        if (*p > maior) {
            maior = *p;
        }
    }
    return maior;
}

// Os contadores chegam por referência: a função altera os do chamador.
void atualizarEstatistica(double nota, int& aprovados, int& reprovados) {
    if (nota >= NOTA_APROVACAO) {
        ++aprovados;
    } else {
        ++reprovados;
    }
}

void relatorio(const double* notas, int quantidade) {
    int aprovados{0};
    int reprovados{0};
    for (const double* p = notas; p != notas + quantidade; ++p) {
        atualizarEstatistica(*p, aprovados, reprovados);
    }

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Media: " << calcularMedia(notas, quantidade) << '\n';
    std::cout << "Maior nota: " << encontrarMaior(notas, quantidade) << '\n';
    std::cout << "Aprovados: " << aprovados << '\n';
    std::cout << "Reprovados: " << reprovados << '\n';
}
