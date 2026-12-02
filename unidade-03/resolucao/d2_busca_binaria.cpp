// Atividade D2 - Busca binária recursiva e iterativa
//
// Ideia: em um array ordenado, olha o elemento do meio. Se for o alvo,
// achou; se o alvo for maior, descarta a metade esquerda; se for menor,
// descarta a direita. Cada exame do meio conta 1 passo.
//
// Testes com 2 5 8 12 16 23 38 56:
//   alvo 23 -> posicao 5 (2 passos)     alvo 7  -> nao encontrado (3 passos)
//   alvo 2  -> posicao 0 (3 passos)     alvo 56 -> posicao 7 (4 passos)
//   valores fora de ordem, n fora de 1..20 ou texto -> erro em cerr, código 1
#include <iostream>

// Crescente aqui = cada valor é maior ou igual ao anterior.
bool estaOrdenado(const int* v, int n) {
    for (int i = 1; i < n; ++i) {
        if (v[i] < v[i - 1]) {
            return false;
        }
    }
    return true;
}

// fim é inclusivo. A faixa [inicio, fim] encolhe a cada chamada, o que
// garante chegar ao caso-base.
int buscaRecursiva(const int* v, int inicio, int fim, int alvo, int& passos) {
    if (inicio > fim) {
        return -1;  // caso-base: faixa vazia, alvo ausente
    }
    int meio{inicio + (fim - inicio) / 2};  // evita overflow de (inicio + fim)
    ++passos;
    if (v[meio] == alvo) {
        return meio;
    }
    if (v[meio] < alvo) {
        return buscaRecursiva(v, meio + 1, fim, alvo, passos);
    }
    return buscaRecursiva(v, inicio, meio - 1, alvo, passos);
}

int buscaIterativa(const int* v, int n, int alvo, int& passos) {
    int inicio{0};
    int fim{n - 1};
    while (inicio <= fim) {
        int meio{inicio + (fim - inicio) / 2};
        ++passos;
        if (v[meio] == alvo) {
            return meio;
        }
        if (v[meio] < alvo) {
            inicio = meio + 1;
        } else {
            fim = meio - 1;
        }
    }
    return -1;
}

void mostrarResultado(const char* nome, int posicao, int passos) {
    std::cout << nome << ": ";
    if (posicao == -1) {
        std::cout << "nao encontrado";
    } else {
        std::cout << "posicao " << posicao;
    }
    std::cout << " (" << passos << " passo(s))\n";
}

int main() {
    constexpr int CAPACIDADE{20};
    int v[CAPACIDADE]{};
    int n{};
    int alvo{};

    std::cout << "Quantidade: ";
    if (!(std::cin >> n) || n < 1 || n > CAPACIDADE) {
        std::cerr << "Entrada invalida.\n";
        return 1;
    }

    std::cout << "Valores (ordem crescente): ";
    for (int i = 0; i < n; ++i) {
        if (!(std::cin >> v[i])) {
            std::cerr << "Entrada invalida.\n";
            return 1;
        }
    }
    if (!estaOrdenado(v, n)) {
        std::cerr << "Valores fora de ordem crescente.\n";
        return 1;
    }

    std::cout << "Alvo: ";
    if (!(std::cin >> alvo)) {
        std::cerr << "Entrada invalida.\n";
        return 1;
    }

    int passosRecursiva{0};
    int posicaoRecursiva{buscaRecursiva(v, 0, n - 1, alvo, passosRecursiva)};
    int passosIterativa{0};
    int posicaoIterativa{buscaIterativa(v, n, alvo, passosIterativa)};

    mostrarResultado("Recursiva", posicaoRecursiva, passosRecursiva);
    mostrarResultado("Iterativa", posicaoIterativa, passosIterativa);
    return 0;
}
