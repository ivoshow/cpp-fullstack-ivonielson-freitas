// Caça ao erro - vazamento de memória (Seção 3.6) - VERSÃO CORRIGIDA
//
// Código original (com erro):
//   void carregar() {
//       int* dados = new int[1000];
//       dados[0] = 42;
//       std::cout << dados[0] << '\n';
//   }                        // perde o único ponteiro sem delete[]
//
// Relatório do g++ -fsanitize=address:
//   ERROR: LeakSanitizer: detected memory leaks
//   Direct leak of 4000 byte(s) in 1 object(s)   (1000 ints x 4 bytes)
//
// Correção 1 (abaixo): liberar com delete[] antes de a função terminar.
// Correção 2: usar std::vector<int> dados(1000); que se libera sozinho.
// Conferir: g++ -fsanitize=address caca_ao_erro_vazamento.cpp && ./a.out
//           (só imprime 42 e 42, sem relatório de vazamento)
#include <iostream>
#include <vector>

void carregar() {
    int* dados = new int[1000];
    dados[0] = 42;
    std::cout << dados[0] << '\n';
    delete[] dados;
    dados = nullptr;
}

void carregarComVector() {
    std::vector<int> dados(1000);
    dados[0] = 42;
    std::cout << dados[0] << '\n';
}  // o vector libera a memória aqui, automaticamente

int main() {
    carregar();
    carregarComVector();
    return 0;
}
