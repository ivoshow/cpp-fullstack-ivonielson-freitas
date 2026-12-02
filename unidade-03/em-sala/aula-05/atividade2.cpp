/**
 * Atividade 2 - Parâmetros: valor x referência (Aula 5)
 * Compilar: g++ -std=c++17 -Wall -Wextra atividade2.cpp -o atividade2
 *
 * Saída:
 *   Antes:          x=3 y=7
 *   Por valor:      x=3 y=7
 *   Por referencia: x=7 y=3
 *
 * Diferença observada: as duas funções têm o mesmo corpo, mas trocarPorValor
 * recebe CÓPIAS de x e y. A troca acontece dentro da função, só nas cópias,
 * que somem quando ela termina. trocarPorReferencia recebe int&: a e b são
 * outros nomes para as próprias variáveis x e y, então a troca fica visível
 * em main.
 */
#include <iostream>

void trocarPorValor(int a, int b) {
    int temporaria{a};
    a = b;
    b = temporaria;
    (void)a;  // só a cópia mudou; evita o aviso de valor não usado
    (void)b;
}

void trocarPorReferencia(int& a, int& b) {
    int temporaria{a};
    a = b;
    b = temporaria;
}

int main() {
    int x{3};
    int y{7};

    std::cout << "Antes:          x=" << x << " y=" << y << '\n';
    trocarPorValor(x, y);
    std::cout << "Por valor:      x=" << x << " y=" << y << '\n';
    trocarPorReferencia(x, y);
    std::cout << "Por referencia: x=" << x << " y=" << y << '\n';
    return 0;
}
