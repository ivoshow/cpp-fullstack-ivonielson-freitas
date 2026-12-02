// Atividade F3 - Tabuada com for e com while
//
// Comparação entre os laços:
//   - O for é mais natural quando o número de repetições é conhecido antes
//     de começar (aqui, de 1 a 10): inicialização, condição e atualização
//     ficam juntas na mesma linha, o que facilita a leitura.
//   - O while é mais natural quando não se sabe quantas voltas serão dadas
//     (ex.: ler até o usuário digitar 0). Nele o contador precisa ser
//     inicializado antes do laço e atualizado dentro do corpo; esquecer a
//     atualização gera laço infinito.
#include <iostream>

int main() {
    int numero{};

    std::cout << "Numero: ";
    if (!(std::cin >> numero)) {
        std::cerr << "Entrada invalida.\n";
        return 1;
    }

    std::cout << "Com for:\n";
    for (int i = 1; i <= 10; ++i) {
        std::cout << numero << " x " << i << " = " << numero * i << '\n';
    }

    std::cout << "Com while:\n";
    int i{1};              // inicialização antes do laço
    while (i <= 10) {      // condição
        std::cout << numero << " x " << i << " = " << numero * i << '\n';
        ++i;               // atualização dentro do corpo
    }
    return 0;
}
