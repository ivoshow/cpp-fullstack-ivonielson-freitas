// Atividade I3 - Leitura de nota com do-while
//
// Teste: abc, 15, -1, 8.5 -> Nota registrada: 8.5 / Tentativas: 4
// Fim da entrada (Ctrl+D no Linux, Ctrl+Z no Windows) -> código de saída 1.
#include <iostream>
#include <limits>

int main() {
    double nota{};
    int tentativas{0};
    bool valida{false};

    // do-while: o corpo roda pelo menos uma vez, o que combina com "pedir a
    // nota e só depois verificar se ela serve".
    do {
        std::cout << "Nota (0 a 10): ";
        ++tentativas;

        if (std::cin >> nota) {
            if (nota >= 0 && nota <= 10) {
                valida = true;
            } else {
                std::cout << "Nota fora do intervalo (0 a 10)\n";
            }
        } else {
            if (std::cin.eof()) {
                // Sem mais entrada: sair, senão o laço seria infinito.
                std::cerr << "\nFim da entrada.\n";
                return 1;
            }
            std::cout << "Entrada invalida\n";
            std::cin.clear();  // tira o cin do estado de erro
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');  // descarta o texto
        }
    } while (!valida);

    std::cout << "Nota registrada: " << nota << '\n';
    std::cout << "Tentativas: " << tentativas << '\n';
    return 0;
}
