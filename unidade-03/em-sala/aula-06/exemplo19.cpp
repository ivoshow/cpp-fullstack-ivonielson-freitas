// Exemplo 19 - Percorrendo elementos de um array (Seção 3.5)
// Saída: 10 20 30
//   inicio + 1 avança para o próximo ELEMENTO (não para o próximo byte)
//   *(inicio + 1) e numeros[1] acessam o mesmo elemento
//   Só vale dentro do array: *(inicio + 3) já estaria além do último
#include <iostream>

int main() {
    int numeros[]{10, 20, 30};
    int* inicio{numeros};
    for (int i = 0; i < 3; ++i) {
        std::cout << *(inicio + i) << ' ';
    }
    std::cout << '\n';
    return 0;
}
