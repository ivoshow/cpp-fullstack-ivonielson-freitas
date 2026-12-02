/**
 * Atividade 1 - Funções (Aula 5)
 * Compilar: g++ -std=c++17 -Wall -Wextra atividade1.cpp -o atividade1
 *
 * Testes:
 *   8 2 -> Soma 10, Subtracao 6, Multiplicacao 16, Divisao 4
 *   5 0 -> Soma 5, Subtracao 5, Multiplicacao 0,
 *          Divisao: divisor igual a zero (dividir nem é chamada)
 */
#include <iostream>

// Protótipos antes de main; definições depois de main.
double somar(double a, double b);
double subtrair(double a, double b);
double multiplicar(double a, double b);
double dividir(double a, double b);

int main() {
    double a{};
    double b{};

    std::cout << "Valores: ";
    if (!(std::cin >> a >> b)) {
        std::cerr << "Entrada invalida.\n";
        return 1;
    }

    std::cout << "Soma: " << somar(a, b) << '\n';
    std::cout << "Subtracao: " << subtrair(a, b) << '\n';
    std::cout << "Multiplicacao: " << multiplicar(a, b) << '\n';
    if (b == 0.0) {
        std::cout << "Divisao: divisor igual a zero\n";
    } else {
        std::cout << "Divisao: " << dividir(a, b) << '\n';
    }
    return 0;
}

double somar(double a, double b) {
    return a + b;
}

double subtrair(double a, double b) {
    return a - b;
}

double multiplicar(double a, double b) {
    return a * b;
}

double dividir(double a, double b) {
    return a / b;
}
