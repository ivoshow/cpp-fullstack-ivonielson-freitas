// Atividade F3 - Percorrendo um array por índice e por ponteiro
//
// O que significam & e *:
//   &variavel  -> "endereço de": devolve o endereço de memória da variável.
//                 (O nome de um array já vira o endereço do 1º elemento,
//                 por isso int* ponteiro{numeros} equivale a &numeros[0].)
//   int* p     -> na declaração, * diz que p é um ponteiro para int.
//   *p         -> em uma expressão, * "desreferencia": acessa o valor que
//                 está no endereço guardado em p (para ler ou alterar).
//   numeros[i] e *(numeros + i) são a mesma coisa.
#include <iostream>

int main() {
    int numeros[6]{10, 20, 30, 40, 50, 60};
    int* ponteiro{numeros};

    std::cout << "Por indice:";
    for (int i = 0; i < 6; ++i) {
        std::cout << ' ' << numeros[i];
    }
    std::cout << '\n';

    std::cout << "Por ponteiro:";
    for (int i = 0; i < 6; ++i) {
        std::cout << ' ' << *(ponteiro + i);  // ponteiro + i pula i elementos
    }
    std::cout << '\n';

    int soma{0};
    // numeros + 6 aponta para logo depois do último elemento: serve só de
    // marca de parada e nunca é desreferenciado (o laço para antes).
    for (int* p = numeros; p != numeros + 6; ++p) {
        soma += *p;
    }
    std::cout << "Soma (ponteiro ate o fim): " << soma << '\n';

    *(ponteiro + 2) = 99;  // altera numeros[2] através do ponteiro
    std::cout << "Apos *(ponteiro + 2) = 99, numeros[2] = " << numeros[2] << '\n';
    return 0;
}
