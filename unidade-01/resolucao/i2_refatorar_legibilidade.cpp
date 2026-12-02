// Atividade I2 - Refatorar para ficar legível
//
// Objetivo:   calcular o desconto de 10% sobre o valor de uma compra e o
//             total a pagar.
// Entradas:   valor da compra (número real, lido do teclado).
// Saídas:     valor da compra, valor do desconto e total a pagar, em reais,
//             com duas casas decimais.
// Compilação: g++ -std=c++17 -Wall -Wextra i2_refatorar_legibilidade.cpp -o i2.exe
// Execução:   ./i2.exe   (no Windows: .\i2.exe)
#include <iomanip>
#include <iostream>

int main() {
    constexpr double TAXA_DESCONTO{0.10};

    double valorCompra{};
    std::cout << "Valor da compra: ";
    std::cin >> valorCompra;

    double desconto{valorCompra * TAXA_DESCONTO};
    double totalPagar{valorCompra - desconto};

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Valor: R$ " << valorCompra << '\n';
    std::cout << "Desconto: R$ " << desconto << '\n';
    std::cout << "Total: R$ " << totalPagar << '\n';
    return 0;
}
