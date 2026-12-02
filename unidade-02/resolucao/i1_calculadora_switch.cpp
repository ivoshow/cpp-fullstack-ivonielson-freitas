// Atividade I1 - Calculadora com menu e switch
//
// Sobre o break em cada case: sem ele acontece o "fall-through". A execução
// não para no fim do case escolhido e continua pelos cases de baixo. Por
// exemplo, sem os breaks a opção 1 mostraria a soma, depois a subtração,
// a multiplicação, a divisão e ainda a mensagem do default.
//
// Testes: 1 2 3 -> 5 | 2 2 3 -> -1 | 3 2 3 -> 6 | 4 10 4 -> 2.5
//         4 10 0 -> Divisao por zero | 7 1 1 -> Opcao invalida
#include <iostream>

int main() {
    int opcao{};
    double a{};
    double b{};

    std::cout << "1 - Somar\n2 - Subtrair\n3 - Multiplicar\n4 - Dividir\n";
    std::cout << "Opcao: ";
    if (!(std::cin >> opcao)) {
        std::cerr << "Entrada invalida.\n";
        return 1;
    }

    std::cout << "Dois numeros: ";
    if (!(std::cin >> a >> b)) {
        std::cerr << "Entrada invalida.\n";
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
            if (b == 0) {
                std::cout << "Divisao por zero\n";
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
