// Quiz - Aritmética de ponteiros (Seção 3.5)
//
// Depois de p += 2, p aponta para v[2] (avança 2 elementos = 8 bytes, pois
// um int ocupa 4 bytes).
//   Linha  Expressão   Valor impresso
//   4      *p          30   (v[2])
//   5      *(p - 1)    20   (v[1])
//   6      p[1]        40   (v[3]; p[1] é o mesmo que *(p + 1))
//   7      p - v       2    (distância em elementos entre p e o início)
#include <iostream>

int main() {
    int v[]{10, 20, 30, 40, 50};
    int* p{v};
    p += 2;
    std::cout << *p << '\n';
    std::cout << *(p - 1) << '\n';
    std::cout << p[1] << '\n';
    std::cout << (p - v) << '\n';
    return 0;
}
