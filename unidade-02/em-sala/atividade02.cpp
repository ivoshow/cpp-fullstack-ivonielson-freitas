// Atividade 02 - Calculadora com switch case
#include <iostream>

int main() {
    int opcao{};
    double a{};
    double b{};

    std::cout << "Primeiro valor: ";
    if (!(std::cin >> a)) {
        std::cerr << "Entrada invalida: o primeiro valor deve ser um numero\n";
        return 1;
    }

    std::cout << "Segundo valor: ";
    if (!(std::cin >> b)) {
        std::cerr << "Entrada invalida: o segundo valor deve ser um numero\n";
        return 1;
    }

    std::cout << "1 - Soma\n";
    std::cout << "2 - Subtracao\n";
    std::cout << "3 - Multiplicacao\n";
    std::cout << "4 - Divisao\n";
    std::cout << "Opcao: ";
    if (!(std::cin >> opcao)) {
        std::cerr << "Entrada invalida: a opcao deve ser um numero\n";
        return 1;
    }

    switch (opcao) {
        case 1:
            std::cout << "Resultado: " << a + b << '\n';
            break;
        case 2:
            std::cout << "Resultado: " << a - b << '\n';
            break;
        case 3:
            std::cout << "Resultado: " << a * b << '\n';
            break;
        case 4:
            if (b == 0.0) {
                std::cout << "Erro: divisao por zero\n";
            } else {
                std::cout << "Resultado: " << a / b << '\n';
            }
            break;
        default:
            std::cout << "Opcao invalida\n";
            break;
    }
    return 0;
}
