// Exemplo 8 - switch com break e default
// Saída: Opcao 2 selecionada
// Cada case termina em break; sem ele a execução "cairia" no case seguinte.
#include <iostream>

int main() {
    int opcao{2};
    switch (opcao) {
        case 1:
            std::cout << "Opcao 1 selecionada\n";
            break;
        case 2:
            std::cout << "Opcao 2 selecionada\n";
            break;
        case 3:
            std::cout << "Opcao 3 selecionada\n";
            break;
        default:
            std::cout << "Opcao invalida\n";
            break;
    }
    return 0;
}
