// Atividade I3 - Funções que recebem e devolvem ponteiros
//
// Testes:
//   4 17 9 25 3 11 -> Maior: 25 (posicao 3) / 25 17 9 4 3 11
//   30 1 2 3 4 5   -> Maior: 30 (posicao 0) / array não muda
//   abc            -> "Entrada invalida." em cerr, código 1
#include <iostream>

// Troca os valores apontados. Verifica nullptr ANTES de desreferenciar.
bool trocar(int* a, int* b) {
    if (a == nullptr || b == nullptr) {
        return false;
    }
    int temporaria{*a};
    *a = *b;
    *b = temporaria;
    return true;
}

// Faixa [inicio, fim): fim aponta uma posição depois do último e nunca é
// desreferenciado. Devolve o PRIMEIRO maior (usa > e não >=).
int* maiorElemento(int* inicio, int* fim) {
    if (inicio == nullptr || inicio == fim) {
        return nullptr;  // faixa vazia: não há elemento para devolver
    }
    int* maior{inicio};
    for (int* p = inicio + 1; p != fim; ++p) {
        if (*p > *maior) {
            maior = p;
        }
    }
    return maior;
}

int main() {
    constexpr int TAMANHO{6};
    int v[TAMANHO]{};

    std::cout << "Seis inteiros: ";
    for (int i = 0; i < TAMANHO; ++i) {
        if (!(std::cin >> v[i])) {
            std::cerr << "Entrada invalida.\n";
            return 1;
        }
    }

    int* maior{maiorElemento(v, v + TAMANHO)};
    // maior - v = distância em elementos entre os dois ponteiros = índice.
    std::cout << "Maior: " << *maior << " (posicao " << maior - v << ")\n";

    trocar(maior, &v[0]);
    std::cout << "Apos trocar com a primeira posicao:";
    for (int i = 0; i < TAMANHO; ++i) {
        std::cout << ' ' << v[i];
    }
    std::cout << '\n';

    bool trocou{trocar(nullptr, &v[0])};
    std::cout << "Troca com ponteiro nulo: " << (trocou ? "realizada" : "ignorada") << '\n';

    int* resultado{maiorElemento(v, v)};
    std::cout << "Elemento maximo de faixa vazia: " << (resultado == nullptr ? "nulo" : "encontrado") << '\n';
    return 0;
}
