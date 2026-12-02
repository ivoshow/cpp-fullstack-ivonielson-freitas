/**
 * Exercício rápido - Declaração e desreferenciação de ponteiros (Aula 5)
 * Compilar: g++ -std=c++17 -Wall -Wextra exercicio_rapido_ponteiros.cpp -o rapido
 *
 * Pergunta: por que x mudou sem que o código tenha escrito x = 9?
 * Resposta: p guarda o endereço de x (p{&x}). *p não é uma cópia: é o
 * próprio objeto que está nesse endereço. Logo, *p = 9 escreve 9 dentro de x.
 *
 * Na última linha, q == p compara ENDEREÇOS: os dois guardam &x, então o
 * resultado é true (impresso como 1).
 */
#include <iostream>

int main() {
    int x{5};
    int* p{&x};
    std::cout << "x = " << x << ", *p = " << *p << '\n';

    *p = 9;
    std::cout << "x = " << x << ", *p = " << *p << '\n';

    int* q{nullptr};
    if (q == nullptr) {
        std::cout << "q ainda nao aponta para nada\n";
    }

    q = &x;
    std::cout << "q e p apontam para o mesmo objeto? " << (q == p) << '\n';
    return 0;
}
