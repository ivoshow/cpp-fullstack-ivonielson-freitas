/**
 * Arquivo:  atividade5_soma.cpp
 * Atividade 5 - Documentação (Aula 2)
 * Objetivo: ler dois inteiros e exibir a soma.
 * Entradas: primeiroNumero, segundoNumero (int).
 * Saidas:   a soma dos dois valores. Entrada não numérica encerra com código 1.
 * Compilar: g++ -std=c++17 -Wall -Wextra atividade5_soma.cpp -o soma
 *
 * Mudanças em relação à versão original: cabeçalho acima e os nomes a, b e x
 * trocados por primeiroNumero, segundoNumero e soma. A saída não mudou:
 *   Primeiro numero: 7 / Segundo numero: 2 / Soma: 9
 * (Outra versão documentada, a de operadores, está em atividade5_operadores.cpp.)
 */
#include <iostream>

int main() {
    int primeiroNumero{};
    int segundoNumero{};

    std::cout << "Primeiro numero: ";
    if (!(std::cin >> primeiroNumero)) {
        std::cerr << "Entrada invalida.\n";
        return 1;
    }
    std::cout << "Segundo numero: ";
    if (!(std::cin >> segundoNumero)) {
        std::cerr << "Entrada invalida.\n";
        return 1;
    }

    // const: a soma é calculada uma vez e não deve mudar depois.
    const int soma{primeiroNumero + segundoNumero};
    std::cout << "Soma: " << soma << '\n';
    return 0;
}
