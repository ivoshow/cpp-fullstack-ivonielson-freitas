// Atividade F4 - Funções com retorno e funções void
//
// Testes:
//   8 3 5 -> Maior: 8 (par)   / Media: 5.33
//   4 9 7 -> Maior: 9 (impar) / Media: 6.67
//   5 5 5 -> Maior: 5 (impar) / Media: 5.00
//   abc   -> "Entrada invalida." em std::cerr, código 1
#include <iomanip>
#include <iostream>

// Devolve o maior dos três valores (não lê nem imprime nada).
int maiorDeTres(int a, int b, int c) {
    int maior{a};
    if (b > maior) {
        maior = b;
    }
    if (c > maior) {
        maior = c;
    }
    return maior;
}

bool ehPar(int n) {
    return n % 2 == 0;
}

double mediaDeTres(int a, int b, int c) {
    return (a + b + c) / 3.0;  // 3.0 força divisão real (sem perder decimais)
}

// Função void: não devolve nada, só apresenta os resultados.
void exibirRelatorio(int maior, bool par, double media) {
    std::cout << "Maior: " << maior << (par ? " (par)" : " (impar)") << '\n';
    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Media: " << media << '\n';
}

int main() {
    int a{};
    int b{};
    int c{};

    std::cout << "Tres inteiros: ";
    if (!(std::cin >> a >> b >> c)) {
        std::cerr << "Entrada invalida.\n";
        return 1;
    }

    int maior{maiorDeTres(a, b, c)};
    exibirRelatorio(maior, ehPar(maior), mediaDeTres(a, b, c));
    return 0;
}
