// Atividade I5 - Inverter um array com dois ponteiros
//
// Testes:
//   5 / 1 2 3 4 5 -> Invertido: 5 4 3 2 1
//   1 / 7         -> Invertido: 7
//   2 / 8 9       -> Invertido: 9 8
//   0, 21 ou abc  -> "Entrada invalida." em cerr, código 1
#include <iostream>

// Faixa [inicio, fim). Só usa *, ++ e --, sem [].
void inverter(int* inicio, int* fim) {
    if (inicio == fim) {
        return;  // faixa vazia: nada a fazer (e não se pode fazer --fim antes)
    }
    --fim;  // agora fim aponta para o último elemento válido
    while (inicio < fim) {
        int temporaria{*inicio};
        *inicio = *fim;
        *fim = temporaria;
        ++inicio;
        --fim;
    }
    // Quantidade ímpar: os ponteiros se encontram no meio (que fica no lugar).
    // Quantidade par: eles se cruzam. Nos dois casos o laço para.
}

void imprimir(const char* rotulo, const int* inicio, const int* fim) {
    std::cout << rotulo;
    for (const int* p = inicio; p != fim; ++p) {
        std::cout << ' ' << *p;
    }
    std::cout << '\n';
}

int main() {
    constexpr int CAPACIDADE{20};
    int v[CAPACIDADE]{};
    int n{};

    std::cout << "Quantidade: ";
    if (!(std::cin >> n) || n < 1 || n > CAPACIDADE) {
        std::cerr << "Entrada invalida.\n";
        return 1;
    }

    std::cout << "Valores: ";
    for (int i = 0; i < n; ++i) {
        if (!(std::cin >> v[i])) {
            std::cerr << "Entrada invalida.\n";
            return 1;
        }
    }

    imprimir("Original:", v, v + n);
    inverter(v, v + n);
    imprimir("Invertido:", v, v + n);
    return 0;
}
