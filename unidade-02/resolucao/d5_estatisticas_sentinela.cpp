// Atividade D5 - Estatísticas com valor sentinela
//
// O valor 0 é o sentinela: encerra a leitura e não entra nas contas.
// maior e menor recebem o PRIMEIRO valor lido (e não 0), senão uma lista só
// de negativos daria "maior = 0", que nem foi digitado.
//
// Testes:
//   4.5, 8, abc, 6.5, 0 -> Quantidade 3, Soma 19.00, Media 6.33,
//                          Maior 8.00, Menor 4.50
//   -3, -1, 0           -> Maior -1.00, Menor -3.00
//   0                   -> Erro: Nenhum valor informado (código 1)
#include <iomanip>
#include <iostream>
#include <limits>
#include <stdexcept>

int main() {
    int quantidade{0};
    double soma{0.0};
    double maior{0.0};
    double menor{0.0};

    try {
        while (true) {
            double valor{};
            std::cout << "Valor (0 para encerrar): ";

            if (!(std::cin >> valor)) {
                if (std::cin.eof()) {
                    break;  // entrada acabou sem sentinela: calcula com o que há
                }
                std::cerr << "Entrada invalida, ignorada\n";
                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                continue;
            }
            if (valor == 0) {
                break;  // sentinela
            }

            if (quantidade == 0) {
                maior = valor;
                menor = valor;
            } else if (valor > maior) {
                maior = valor;
            } else if (valor < menor) {
                menor = valor;
            }
            soma += valor;
            ++quantidade;
        }

        if (quantidade == 0) {
            throw std::runtime_error("Nenhum valor informado");
        }

        std::cout << std::fixed << std::setprecision(2);
        std::cout << "Quantidade: " << quantidade << '\n';
        std::cout << "Soma: " << soma << '\n';
        std::cout << "Media: " << soma / quantidade << '\n';
        std::cout << "Maior: " << maior << '\n';
        std::cout << "Menor: " << menor << '\n';
    } catch (const std::runtime_error& erro) {
        std::cerr << "Erro: " << erro.what() << '\n';
        return 1;
    }
    return 0;
}
