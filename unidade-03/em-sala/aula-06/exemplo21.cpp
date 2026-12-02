// Exemplo 21 - Fatorial recursivo (Seção 3.7)
// Saída: 24
//
// Chamadas empilhadas:
//   fatorial(4) = 4 x fatorial(3)
//     fatorial(3) = 3 x fatorial(2)
//       fatorial(2) = 2 x fatorial(1)
//         fatorial(1) -> caso-base, devolve 1
// No retorno os resultados são multiplicados: 1, 2, 6 e 24.
// Com unsigned long long de 64 bits, a partir de 21! o valor não cabe:
// teste só de 0 a 20.
#include <iostream>

unsigned long long fatorial(unsigned int n) {
    if (n <= 1) return 1;  // caso-base
    return n * fatorial(n - 1);
}

int main() {
    std::cout << fatorial(4) << '\n';
    return 0;
}
