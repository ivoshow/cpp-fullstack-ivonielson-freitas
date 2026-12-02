// Exemplo 18 - Endereço, ponteiro e desreferenciação (Seção 3.4)
// Saída: Valor: 42 / Endereco: 0x7ff... (muda a cada execução) / Novo valor: 50
//
//   int* ponteiro{&valor};  ponteiro guarda o ENDEREÇO de valor
//   *ponteiro               acessa o objeto apontado (lê 42)
//   *ponteiro = 50;         altera a MESMA variável: valor passa a 50
#include <iostream>

int main() {
    int valor{42};
    int* ponteiro{&valor};
    std::cout << "Valor: " << *ponteiro << '\n';
    std::cout << "Endereco: " << ponteiro << '\n';
    *ponteiro = 50;
    std::cout << "Novo valor: " << valor << '\n';
    return 0;
}
