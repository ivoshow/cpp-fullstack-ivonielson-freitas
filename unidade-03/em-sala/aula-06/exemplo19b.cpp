// Exemplo 19B - Arrays em funções (Seção 3.5)
// Saída: 16 e depois 32.
// Ao entrar na função, o array vira um ponteiro para o primeiro elemento, por
// isso é preciso passar também o tamanho n. dobrar altera o array original;
// const int* garante que somar só lê.
#include <iostream>

int somar(const int* v, int n) {
    int total{0};
    for (int i = 0; i < n; ++i) total += v[i];
    return total;
}

void dobrar(int* v, int n) {
    for (int i = 0; i < n; ++i) v[i] *= 2;
}

int main() {
    int notas[]{3, 5, 8};
    std::cout << somar(notas, 3) << '\n';
    dobrar(notas, 3);
    std::cout << somar(notas, 3) << '\n';
    return 0;
}
