/**
 * Arquivo:  projeto_analise_notas.cpp
 * Projeto integrador da Unidade 3 - Análise de notas (Aula 6)
 *
 * Objetivo: ler as notas de uma turma e calcular média e maior nota com
 *           funções, em duas versões: array dinâmico e std::vector.
 * Entradas: tamanho da turma (> 0) e as notas (double).
 * Saídas:   "[array dinamico] media = X, maior = Y" e a mesma linha para o
 *           vector. Entrada inválida: mensagem em std::cerr e código 1.
 * Compilar: g++ -std=c++17 -Wall -Wextra projeto_analise_notas.cpp -o analise
 *
 * Testes executados:
 *   1) 5 notas: 7 8.5 9 6 5.5 -> media = 7.2, maior = 9 nas duas versões
 *   2) 1 nota: 10            -> media = 10, maior = 10 nas duas versões
 *   3) Tamanho 0 ou texto    -> "Tamanho invalido." e código 1
 *   4) Nota com texto        -> "Nota invalida.", memória liberada, código 1
 *
 * Como os critérios foram atendidos:
 *   - Funções: somar, media, atualizarMaior e maiorNota.
 *   - Valor x referência: a nota entra por valor; maior entra por referência
 *     (double&) para a função poder atualizá-lo.
 *   - Ponteiros e limites: somar e maiorNota percorrem [inicio, fim) com um
 *     ponteiro; fim aponta logo depois do último e nunca é lido.
 *   - Memória: todo new[] tem delete[] (inclusive no erro) e depois nullptr;
 *     o vector se libera sozinho.
 */
#include <iostream>
#include <vector>

// Soma a faixa [inicio, fim) percorrendo com ponteiro.
double somar(const double* inicio, const double* fim) {
    double total{0.0};
    for (const double* p = inicio; p != fim; ++p) {
        total += *p;
    }
    return total;
}

double media(const double* notas, int n) {
    return somar(notas, notas + n) / n;
}

// maior chega por referência: a alteração vale para quem chamou.
void atualizarMaior(double nota, double& maior) {
    if (nota > maior) {
        maior = nota;
    }
}

double maiorNota(const double* notas, int n) {
    double maior{*notas};  // começa pela primeira nota (n > 0 garantido)
    for (const double* p = notas + 1; p != notas + n; ++p) {
        atualizarMaior(*p, maior);
    }
    return maior;
}

int main() {
    int n{};
    std::cout << "Tamanho da turma: ";
    if (!(std::cin >> n) || n <= 0) {
        std::cerr << "Tamanho invalido.\n";
        return 1;
    }

    double* notas = new double[n];
    for (int i = 0; i < n; ++i) {
        std::cout << "Nota " << i + 1 << ": ";
        if (!(std::cin >> notas[i])) {
            std::cerr << "Nota invalida.\n";
            delete[] notas;
            return 1;
        }
    }

    std::cout << "[array dinamico] media = " << media(notas, n)
              << ", maior = " << maiorNota(notas, n) << '\n';

    std::vector<double> vetor(notas, notas + n);  // copia a faixa inteira
    delete[] notas;
    notas = nullptr;

    // data() dá um ponteiro para os elementos: as mesmas funções servem.
    int tamanho{static_cast<int>(vetor.size())};
    std::cout << "[vector]         media = " << media(vetor.data(), tamanho)
              << ", maior = " << maiorNota(vetor.data(), tamanho) << '\n';
    return 0;
}
