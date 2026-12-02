// Exemplo 4 - Leitura de idade com validação (Seção 1.4)
// Execute duas vezes: com 25 e com abc.
// Se a leitura falha, o programa avisa por cerr e termina com return 1
// (código diferente de zero = erro).
#include <iostream>

int main() {
    int idade{};
    std::cout << "Informe sua idade: ";
    if (!(std::cin >> idade)) {
        std::cerr << "Entrada invalida.\n";
        return 1;
    }
    std::cout << "Idade informada: " << idade << '\n';
    return 0;
}
