// Atividade D1 - Menu interativo de operações
//
// Objetivo:   repetir um menu de operações aritméticas até o usuário
//             escolher 0 (sair), sem que erros encerrem o programa.
// Entradas:   opção do menu (int) e, nas opções 1 a 4, dois números (double).
// Saídas:     "Resultado: X", "Erro: divisao por zero", "Opcao invalida"
//             ou "Encerrando". Código 1 se a entrada acabar antes do 0.
// Compilação: g++ -std=c++17 -Wall -Wextra d1_menu_interativo.cpp -o d1.exe
//
// Por que sem goto: o do-while já diz "repita o menu até a opção 0", o
// switch diz "uma ação por opção" e o continue diz "volte ao menu". Cada
// estrutura tem um único ponto de entrada e de saída, então dá para ler o
// fluxo de cima para baixo. Com goto o leitor teria que procurar os rótulos
// e reconstruir mentalmente o laço que eles formam.
#include <iostream>
#include <limits>
#include <stdexcept>

// Divide a por b; lança exceção em vez de devolver um valor sem sentido.
double dividir(double a, double b) {
    if (b == 0) {
        throw std::invalid_argument("divisao por zero");
    }
    return a / b;
}

void mostrarMenu() {
    std::cout << "===== MENU =====\n"
              << "1 - Somar\n"
              << "2 - Subtrair\n"
              << "3 - Multiplicar\n"
              << "4 - Dividir\n"
              << "0 - Sair\n";
}

int main() {
    int opcao{};

    do {
        mostrarMenu();
        std::cout << "Opcao: ";

        if (!(std::cin >> opcao)) {
            if (std::cin.eof()) {
                return 1;  // entrada acabou antes do 0
            }
            // Texto: limpa o erro, descarta a linha e volta ao menu.
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Opcao invalida\n";
            opcao = -1;  // garante que a condição do do-while não vê 0
            continue;
        }

        if (opcao < 0 || opcao > 4) {
            std::cout << "Opcao invalida\n";
            continue;  // volta ao menu sem executar nada
        }
        if (opcao == 0) {
            break;  // sai do laço; a mensagem final fica depois dele
        }

        double a{};
        double b{};
        std::cout << "Dois numeros: ";
        if (!(std::cin >> a >> b)) {
            if (std::cin.eof()) {
                return 1;
            }
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Entrada invalida\n";
            continue;
        }

        // O try fica dentro do laço: um erro cancela só esta operação.
        try {
            switch (opcao) {
                case 1:
                    std::cout << "Resultado: " << a + b << '\n';
                    break;
                case 2:
                    std::cout << "Resultado: " << a - b << '\n';
                    break;
                case 3:
                    std::cout << "Resultado: " << a * b << '\n';
                    break;
                case 4: {
                    // Calcula ANTES de imprimir: se dividir() lançar, nada
                    // de "Resultado: " chega a aparecer na tela.
                    double quociente{dividir(a, b)};
                    std::cout << "Resultado: " << quociente << '\n';
                    break;
                }
            }
        } catch (const std::invalid_argument& erro) {
            std::cout << "Erro: " << erro.what() << '\n';
        }
    } while (opcao != 0);

    std::cout << "Encerrando\n";
    return 0;
}
