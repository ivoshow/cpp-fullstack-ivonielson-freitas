/**
 * Atividade 3 - Ponteiros e arrays (Aula 6)
 * Compilar: g++ -std=c++17 -Wall -Wextra atividade3.cpp -o atividade3
 *
 * Saída:
 *   Por indice: 10 20 30 40 50 60
 *   Por ponteiro: 10 20 30 40 50 60
 *   *p = 10, *(p + 2) = 30
 *
 * Significado de & e *:
 *   &x  -> obtém o ENDEREÇO do objeto x.
 *   *p  -> acessa o OBJETO apontado por p (para ler ou alterar).
 *   Em int* p, o * faz parte do tipo: "ponteiro para int".
 *   O nome do array já vira o endereço do primeiro elemento, por isso
 *   int* p{valores} equivale a int* p{&valores[0]}.
 */
#include <iostream>

int main() {
    int valores[6]{10, 20, 30, 40, 50, 60};

    std::cout << "Por indice:";
    for (int i = 0; i < 6; ++i) {
        std::cout << ' ' << valores[i];
    }
    std::cout << '\n';

    int* p{valores};
    std::cout << "Por ponteiro:";
    for (int i = 0; i < 6; ++i) {
        std::cout << ' ' << *(p + i);
    }
    std::cout << '\n';

    std::cout << "*p = " << *p << ", *(p + 2) = " << *(p + 2) << '\n';
    return 0;
}
