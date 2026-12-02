// Exemplo 12 - break e continue dentro de um for
// Saída: 1 3 4
//   i == 2 -> continue: pula só esta volta (o 2 não é impresso)
//   i == 5 -> break: encerra o laço (5 e 6 nunca são impressos)
#include <iostream>

int main() {
    for (int i = 1; i <= 6; ++i) {
        if (i == 2) continue;
        if (i == 5) break;
        std::cout << i << " ";
    }
    std::cout << '\n';
    return 0;
}
