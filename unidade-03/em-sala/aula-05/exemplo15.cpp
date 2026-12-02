// Exemplo 15 - Declaração, definição e chamada (Seção 3.1)
// Saída: 10
// somar(4, 6) passa dois argumentos; a função os recebe nos parâmetros a e b.
#include <iostream>

int somar(int a, int b);  // protótipo: permite chamar antes da definição

int main() {
    std::cout << somar(4, 6) << '\n';
    return 0;
}

int somar(int a, int b) {  // definição
    return a + b;
}
