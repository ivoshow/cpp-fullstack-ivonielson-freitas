// Exemplo 18C - Validando o ponteiro recebido (Seção 3.4)
// Saída: x=0 / ponteiro nulo, nada a fazer
// Quem escreve uma função com int* não controla o que o chamador envia:
// testar nullptr evita desreferenciar um ponteiro que não aponta para nada.
#include <iostream>

void zerar(int* p) {
    if (p == nullptr) {
        std::cout << "ponteiro nulo, nada a fazer\n";
        return;
    }
    *p = 0;
}

int main() {
    int x{8};
    zerar(&x);
    std::cout << "x=" << x << '\n';
    zerar(nullptr);
    return 0;
}
