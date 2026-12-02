// Atividade F3 - Operadores aritméticos
//
// 7 / 2 x 7.0 / 2:
//   7 / 2 é uma divisão entre dois inteiros, então a parte decimal é
//   descartada e o resultado é 3. Em 7.0 / 2, um dos operandos é double,
//   o outro é convertido para double e o resultado é 3.5.
#include <iostream>

int main() {
    int a{};
    int b{};

    std::cout << "Informe dois inteiros: ";
    if (!(std::cin >> a >> b)) {
        std::cerr << "Entrada invalida.\n";
        return 1;
    }

    std::cout << "Soma: " << a + b << '\n';
    std::cout << "Subtracao: " << a - b << '\n';
    std::cout << "Produto: " << a * b << '\n';

    // Dividir por zero em inteiros é comportamento indefinido (pode travar
    // o programa), por isso o divisor é verificado antes.
    if (b == 0) {
        std::cout << "Divisao por zero: operacao nao realizada\n";
    } else {
        std::cout << "Quociente (inteiro): " << a / b << '\n';
        // Converte 'a' ANTES de dividir; converter só o resultado não adiantaria.
        std::cout << "Quociente (real): " << static_cast<double>(a) / b << '\n';
        std::cout << "Resto: " << a % b << '\n';
    }
    return 0;
}
