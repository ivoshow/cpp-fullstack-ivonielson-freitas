// Caça ao erro - ponteiro pendurado (Seção 3.4) - VERSÃO CORRIGIDA
//
// Código original (com erro):
//   int* criarContador() {
//       int contador{10};
//       return &contador;   // warning: address of local variable 'contador'
//   }                       // returned [-Wreturn-local-addr]
//   int* p{criarContador()};
//   std::cout << *p;        // Segmentation fault
//
// Problema: contador é local e deixa de existir quando a função termina; o
// endereço devolvido aponta para memória que não vale mais (ponteiro pendurado).
// Correção: devolver o VALOR, e não o endereço.
//
// Outras armadilhas vistas na aula:
//   int* p;  *p = 5;              não inicializado: g++ avisa "'p' is used
//                                 uninitialized". Comece com int* p{nullptr};
//   int* p{nullptr};  *p = 1;     nullptr desreferenciado: falha de segmentação.
//                                 Teste if (p != nullptr) antes.
// Regra prática: todo ponteiro nasce com um endereço válido ou com nullptr.
#include <iostream>

int criarContador() {
    int contador{10};
    return contador;  // devolve uma cópia do valor, que continua válida
}

int main() {
    int valor{criarContador()};
    std::cout << valor << '\n';
    return 0;
}
