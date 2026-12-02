// Atividade D3 - Jogo de adivinhação
//
// Testes:
//   Semente 42 (segredo 43), palpites 50, 25, 43 -> Acertou em 3 tentativa(s)!
//   Palpites "abc" ou 150 -> "Palpite invalido", não contam como tentativa
//   7 palpites errados -> "Fim de jogo. O numero era X"
//   Fim da entrada -> código de saída 1
#include <iostream>
#include <limits>
#include <random>

int main() {
    constexpr int MAX_TENTATIVAS{7};
    unsigned int semente{};

    std::cout << "Semente: ";
    if (!(std::cin >> semente)) {
        std::cerr << "Entrada invalida.\n";
        return 1;
    }

    // Trecho pronto: sorteio reproduzível
    std::mt19937 gerador(semente);
    int segredo = static_cast<int>(gerador() % 100) + 1;

    // O contador só avança com palpites válidos; por isso ele fica separado
    // e o for não tem atualização própria.
    int tentativas{0};
    bool acertou{false};

    for (; tentativas < MAX_TENTATIVAS;) {
        int palpite{};
        std::cout << "Palpite: ";

        if (!(std::cin >> palpite)) {
            if (std::cin.eof()) {
                return 1;
            }
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Palpite invalido\n";
            continue;  // não conta como tentativa
        }
        if (palpite < 1 || palpite > 100) {
            std::cout << "Palpite invalido\n";
            continue;  // não conta como tentativa
        }

        ++tentativas;
        if (palpite == segredo) {
            std::cout << "Acertou em " << tentativas << " tentativa(s)!\n";
            acertou = true;
            break;
        }
        if (palpite < segredo) {
            std::cout << "O numero e maior\n";
        } else {
            std::cout << "O numero e menor\n";
        }
    }

    if (!acertou) {
        std::cout << "Fim de jogo. O numero era " << segredo << '\n';
    }
    return 0;
}
