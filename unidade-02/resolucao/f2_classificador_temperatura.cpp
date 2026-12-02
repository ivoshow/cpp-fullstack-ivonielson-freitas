// Atividade F2 - Classificador de temperatura
//
// As faixas são testadas só pelo limite inferior da próxima faixa
// ("menor que 15", "menor que 25"...). Assim todo número real cai em
// exatamente uma faixa, sem buracos entre 14 e 15:
//   t < 0          -> Congelante
//   0  <= t < 15   -> Frio        (14.5 fica aqui)
//   15 <= t < 25   -> Agradavel   (24.9 fica aqui)
//   25 <= t < 35   -> Quente      (34.99 fica aqui)
//   t >= 35        -> Muito quente
//
// Testes: -3 Congelante | 0 Frio | 14 Frio | 15 Agradavel | 24 Agradavel
//         25 Quente | 34 Quente | 35 Muito quente | abc -> erro, código 1
#include <iostream>

int main() {
    double temperatura{};

    std::cout << "Temperatura em Celsius: ";
    if (!(std::cin >> temperatura)) {
        std::cerr << "Entrada invalida.\n";
        return 1;
    }

    std::cout << "Temperatura: " << temperatura << '\n';

    if (temperatura < 0) {
        std::cout << "Classificacao: Congelante\n";
    } else if (temperatura < 15) {
        std::cout << "Classificacao: Frio\n";
    } else if (temperatura < 25) {
        std::cout << "Classificacao: Agradavel\n";
    } else if (temperatura < 35) {
        std::cout << "Classificacao: Quente\n";
    } else {
        std::cout << "Classificacao: Muito quente\n";
    }
    return 0;
}
