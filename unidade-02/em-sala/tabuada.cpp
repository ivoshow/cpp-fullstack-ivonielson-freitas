// Tabuada com for e while
#include <iostream>

int main() {
    int numero{};
    int opcao{};

    std::cout << "Digite um numero: ";
    if (!(std::cin >> numero)) {
        std::cerr << "Entrada invalida: digite um numero inteiro\n";
        return 1;
    }

    std::cout << "1 - Tabuada com for\n";
    std::cout << "2 - Tabuada com while\n";
    std::cout << "Opcao: ";
    if (!(std::cin >> opcao)) {
        std::cerr << "Entrada invalida: a opcao deve ser um numero\n";
        return 1;
    }

    switch (opcao) {
        case 1:
            std::cout << "\nTabuada do " << numero << " com for:\n";
            for (int i = 1; i <= 10; ++i) {
                std::cout << numero << " x " << i << " = " << numero * i << '\n';
            }
            break;
        case 2: {
            std::cout << "\nTabuada do " << numero << " com while:\n";
            int j{1};
            while (j <= 10) {
                std::cout << numero << " x " << j << " = " << numero * j << '\n';
                ++j;
            }
            break;
        }
        default:
            std::cout << "Opcao invalida\n";
            break;
    }

    return 0;
}
