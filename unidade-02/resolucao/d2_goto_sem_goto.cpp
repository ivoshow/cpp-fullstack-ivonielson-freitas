// Atividade D2 - Reescrevendo código com goto
//
// Comparação entre as versões:
//   Parte 1: na versão original, para entender o laço era preciso seguir
//   dois rótulos ("leitura" e "fim") e perceber que eles formavam uma
//   repetição. Com while(true) + break, a palavra "while" já avisa que é
//   uma repetição e o break mostra o único ponto de saída.
//   Parte 2: escapar de laços aninhados é onde o goto mais "tenta", porque
//   um break só sai do laço mais interno; com goto bastaria uma linha. A
//   alternativa estruturada usa a variável "achou": o break sai do laço
//   interno e a condição "a <= 9 && !achou" encerra o externo. São algumas
//   linhas a mais, mas o fluxo fica visível nas próprias condições dos laços,
//   sem saltos para outro ponto do arquivo.
//
// Teste: 5, 10, -3, 0 -> Soma: 12 / Par encontrado: 6 e 7 (igual ao base)
#include <iostream>

int main() {
    // ----- Parte 1: soma até o zero -----
    int soma{0};
    int valor{};

    while (true) {
        std::cout << "Numero (0 para encerrar): ";
        std::cin >> valor;
        if (valor == 0) {
            break;
        }
        soma += valor;
    }
    std::cout << "Soma: " << soma << '\n';

    // ----- Parte 2: par (a, b) com a*b == 42 e a+b == 13 -----
    int achadoA{0};
    int achadoB{0};
    bool achou{false};

    for (int a = 1; a <= 9 && !achou; ++a) {
        for (int b = 1; b <= 9; ++b) {
            if (a * b == 42 && a + b == 13) {
                achadoA = a;
                achadoB = b;
                achou = true;
                break;  // sai do laço interno; o externo para pela condição
            }
        }
        if (achou) {
            break;  // sai também do laço externo
        }
    }

    if (achou) {
        std::cout << "Par encontrado: " << achadoA << " e " << achadoB << '\n';
    } else {
        std::cout << "Nenhum par encontrado\n";
    }
    return 0;
}
