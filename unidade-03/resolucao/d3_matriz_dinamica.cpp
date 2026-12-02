// Atividade D3 - Matriz dinâmica e sua transposta
//
// Estrutura: m é um array de ponteiros (int**); cada m[i] aponta para uma
// linha alocada separadamente (int*). Por isso liberar exige dois passos:
// primeiro cada linha, depois o array de ponteiros. Se o array de ponteiros
// fosse liberado primeiro, os endereços das linhas se perderiam (vazamento).
//
// Testes: 2x3 (exemplo), 1x1, 3x1; 0, 11 ou texto -> erro, código 1.
// Verificado sem vazamentos com: g++ ... -fsanitize=address
#include <iomanip>
#include <iostream>

int** criarMatriz(int linhas, int colunas) {
    int** m = new int*[linhas];
    for (int i = 0; i < linhas; ++i) {
        m[i] = new int[colunas]{};  // {} zera os elementos
    }
    return m;
}

void liberarMatriz(int** m, int linhas) {
    for (int i = 0; i < linhas; ++i) {
        delete[] m[i];  // 1º: cada linha
    }
    delete[] m;         // 2º: o array de ponteiros
}

// Devolve uma NOVA matriz colunas x linhas, onde t[j][i] = m[i][j].
int** transpor(int** m, int linhas, int colunas) {
    int** t = criarMatriz(colunas, linhas);
    for (int i = 0; i < linhas; ++i) {
        for (int j = 0; j < colunas; ++j) {
            t[j][i] = m[i][j];
        }
    }
    return t;
}

void imprimir(int** m, int linhas, int colunas) {
    for (int i = 0; i < linhas; ++i) {
        for (int j = 0; j < colunas; ++j) {
            std::cout << std::setw(4) << m[i][j];
        }
        std::cout << '\n';
    }
}

int main() {
    int linhas{};
    int colunas{};

    std::cout << "Linhas (1 a 10): ";
    if (!(std::cin >> linhas) || linhas < 1 || linhas > 10) {
        std::cerr << "Entrada invalida.\n";
        return 1;
    }
    std::cout << "Colunas (1 a 10): ";
    if (!(std::cin >> colunas) || colunas < 1 || colunas > 10) {
        std::cerr << "Entrada invalida.\n";
        return 1;
    }

    int** m = criarMatriz(linhas, colunas);
    for (int i = 0; i < linhas; ++i) {
        for (int j = 0; j < colunas; ++j) {
            m[i][j] = i * colunas + j + 1;
        }
    }

    std::cout << "Matriz " << linhas << 'x' << colunas << ":\n";
    imprimir(m, linhas, colunas);

    int** t = transpor(m, linhas, colunas);
    std::cout << "Transposta " << colunas << 'x' << linhas << ":\n";
    imprimir(t, colunas, linhas);

    std::cout << "Soma por linha:";
    for (int i = 0; i < linhas; ++i) {
        int soma{0};
        for (int j = 0; j < colunas; ++j) {
            soma += m[i][j];
        }
        std::cout << ' ' << soma;
    }
    std::cout << '\n';

    liberarMatriz(t, colunas);  // a transposta tem "colunas" linhas
    liberarMatriz(m, linhas);
    t = nullptr;
    m = nullptr;
    return 0;
}
