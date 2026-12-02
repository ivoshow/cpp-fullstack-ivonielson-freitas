/**
 * Atividade 2 - Variáveis e tipos (Aula 1)
 * Compilar: g++ -std=c++17 -Wall -Wextra atividade2.cpp -o atividade2
 *
 * Escolha dos tipos:
 *   nome        -> std::string (texto com espaços)
 *   idade       -> int         (número inteiro de anos)
 *   altura      -> double      (medida com casas decimais)
 *   matriculado -> bool        (só pode ser verdadeiro ou falso)
 */
#include <iostream>
#include <string>

int main() {
    std::string nome{"Ana Souza"};
    int idade{20};
    double altura{1.65};
    bool matriculado{true};

    std::cout << "Nome: " << nome << '\n';
    std::cout << "Idade: " << idade << '\n';
    std::cout << "Altura: " << altura << '\n';
    // std::boolalpha faz o cout mostrar true/false em vez de 1/0.
    std::cout << std::boolalpha << "Matriculado: " << matriculado << '\n';
    return 0;
}
