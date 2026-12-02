// Atividade F1 - Calculadora organizada em funções
//
// Testes:
//   12 4 -> Soma 16, Subtracao 8, Multiplicacao 48, Divisao 3
//   5 0  -> Soma 5, Subtracao 5, Multiplicacao 0, Divisao: indefinida (divisor zero)
//   abc  -> "Entrada invalida." em std::cerr, código 1
#include <iostream>

// Protótipos: avisam o compilador que as funções existem, permitindo
// chamá-las em main antes das definições (que estão no fim do arquivo).
double somar(double a, double b);
double subtrair(double a, double b);
double multiplicar(double a, double b);
double dividir(double a, double b);

int main() {
    double a{};
    double b{};

    std::cout << "Dois numeros: ";
    if (!(std::cin >> a >> b)) {
        std::cerr << "Entrada invalida.\n";
        return 1;
    }

    std::cout << "Soma: " << somar(a, b) << '\n';
    std::cout << "Subtracao: " << subtrair(a, b) << '\n';
    std::cout << "Multiplicacao: " << multiplicar(a, b) << '\n';
    if (b == 0) {
        // Testado aqui para nem chegar a chamar dividir com divisor zero.
        std::cout << "Divisao: indefinida (divisor zero)\n";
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
