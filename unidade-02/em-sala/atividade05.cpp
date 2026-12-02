/**
 * Arquivo:  atividade05.cpp
 * Objetivo: ler 3 notas com uma estrutura de repetição, calcular a média e
 *           classificar o aluno.
 * Entradas: 3 notas (double), uma por vez.
 * Saídas:   a média com duas casas decimais e a situação:
 *           media >= 7 -> Aprovado; media >= 5 -> Recuperacao; senão Reprovado.
 *           Uma nota inválida encerra o programa com código 1.
 * Compilar: g++ -std=c++17 -Wall -Wextra atividade05.cpp -o atividade05
 */
#include <iomanip>
#include <iostream>

int main() {
    const int quantidadeNotas{3};
    double soma{0.0};

    // O laço repete a mesma leitura para cada nota e já vai somando,
    // em vez de escrever três blocos iguais.
    for (int i = 1; i <= quantidadeNotas; ++i) {
        double nota{};
        std::cout << "Nota " << i << ": ";
        if (!(std::cin >> nota)) {
            std::cerr << "Nota " << i << " invalida.\n";
            return 1;
        }
        soma += nota;
    }

    // Equivale a (nota1 + nota2 + nota3) / 3.0. Sem os parênteses,
    // nota1 + nota2 + nota3 / 3.0 dividiria só a nota3, porque / tem
    // precedência maior que +.
    const double media{soma / 3.0};

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Media: " << media << '\n';

    if (media >= 7.0) {
        std::cout << "Situacao: Aprovado\n";
    } else if (media >= 5.0) {
        std::cout << "Situacao: Recuperacao\n";
    } else {
        std::cout << "Situacao: Reprovado\n";
    }
    return 0;
}
