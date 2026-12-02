// Quiz - Quem mudou: o valor ou o ponteiro? (Seção 3.4)
//
// Rastreio da memória linha a linha:
//   Linha  Executou          a    b    p aponta  q aponta
//   4      int* q{&b};       10   20   a         b
//   5      *p = *q;          20   20   a         b      (copia o VALOR)
//   6      *q = 99;          20   99   a         b
//   7      p = q;            20   99   b         b      (copia o ENDEREÇO)
//   8      *p = 7;           20   7    b         b
// Saída: 20 7 7
// Como p passou a apontar para b na linha 7, o *p = 7 escreve em b, não em a.
#include <iostream>

int main() {
    int a{10};
    int b{20};
    int* p{&a};
    int* q{&b};
    *p = *q;
    *q = 99;
    p = q;
    *p = 7;
    std::cout << a << ' ' << b << ' ' << *p << '\n';
    return 0;
}
