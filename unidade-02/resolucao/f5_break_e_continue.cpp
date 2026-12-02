// Atividade F5 - break e continue
//
// Diferença entre os dois comandos:
//   - continue: pula o RESTO DA VOLTA atual e vai direto para a próxima
//     (o ++i do for ainda é executado). O laço continua.
//   - break: ENCERRA o laço inteiro na hora; nenhuma volta seguinte acontece.
// A ordem dos dois if não muda o resultado porque 17 não é múltiplo de 3:
// nenhum número é afetado pelos dois testes ao mesmo tempo.
//
// Saída esperada: 1 2 4 5 7 8 10 11 13 14 16
#include <iostream>

int main() {
    for (int i = 1; i <= 20; ++i) {
        if (i == 17) {
            break;      // para tudo ao chegar no 17 (o 17 não é impresso)
        }
        if (i % 3 == 0) {
            continue;   // múltiplo de 3: pula a impressão desta volta
        }
        std::cout << i << ' ';
    }
    std::cout << '\n';
    return 0;
}
