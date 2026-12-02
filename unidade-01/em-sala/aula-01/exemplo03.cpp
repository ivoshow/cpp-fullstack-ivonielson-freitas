// Exemplo 3 - Expressões aritméticas (Seção 1.3)
// 7 / 2 entre inteiros é divisão inteira (3). Para obter 3.5, converta um
// dos operandos com static_cast<double> antes de dividir.
#include <iostream>

int main() {
    int a{7}, b{2};
    std::cout << a / b << '\n';                       // 3: divisao inteira
    std::cout << static_cast<double>(a) / b << '\n';  // 3.5
    std::cout << a % b << '\n';                       // 1: resto
    return 0;
}
