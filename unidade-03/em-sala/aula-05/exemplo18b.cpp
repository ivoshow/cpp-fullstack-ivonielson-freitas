// Exemplo 18B - Trocando valores com ponteiros (Seção 3.4)
// Saída: x=7 y=3
// trocar(&x, &y) entrega os endereços; dentro da função, *a e *b são as
// próprias variáveis x e y. (A Atividade 2 faz a mesma troca por referência.)
#include <iostream>

void trocar(int* a, int* b) {
    int temp{*a};
    *a = *b;
    *b = temp;
}

int main() {
    int x{3};
    int y{7};
    trocar(&x, &y);
    std::cout << "x=" << x << " y=" << y << '\n';
    return 0;
}
