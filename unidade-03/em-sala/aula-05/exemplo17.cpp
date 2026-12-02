// Exemplo 17 - Comparação entre valor e referência (Seção 3.3)
// Saída: 10 e depois 100.
// Por valor só a cópia muda; por referência o próprio original muda.
//
// As três formas de passar um argumento:
//   void f(int x);         cópia; o original não muda (tipos pequenos)
//   void f(int& x);        o próprio objeto; pode alterar. f(21) não compila:
//                          "cannot bind non-const lvalue reference of type
//                          'int&' to an rvalue of type 'int'"
//   void f(const T& x);    sem cópia e sem alteração (string, vector...).
//                          Alterar x gera "assignment of read-only reference"
// Regra prática: comece por const&; use & só se a função precisa alterar.
#include <iostream>

// O parâmetro é alterado só para mostrar que a mudança fica na cópia; o
// (void) evita o aviso de "valor atribuído e nunca usado".
void alterarPorValor(int numero) {
    numero = 100;
    (void)numero;
}

void alterarPorReferencia(int& numero) {
    numero = 100;
}

int main() {
    int valor{10};
    alterarPorValor(valor);
    std::cout << valor << '\n';  // 10
    alterarPorReferencia(valor);
    std::cout << valor << '\n';  // 100
    return 0;
}
