// Atividade D4 - Dinheiro sem surpresa
//
// Por que não guardar dinheiro em double: o double armazena números em base 2,
// e frações decimais simples como 0,10 e 0,20 não têm representação exata
// nessa base (assim como 1/3 não tem em base 10). Cada valor guarda uma
// pequena aproximação, e os erros se acumulam em somas, descontos e juros:
// comparações de igualdade falham e o total pode ficar um centavo diferente.
// Guardando os valores em centavos inteiros (long long), toda conta é exata,
// e o arredondamento passa a ser uma decisão explícita do programa.
#include <iomanip>
#include <iostream>

int main() {
    // Parte 1: o problema do double
    double a{0.1};
    double b{0.2};
    std::cout << "0.1 + 0.2 == 0.3 ? " << std::boolalpha << (a + b == 0.3) << " (double)\n";
    std::cout << "0.1 + 0.2 = " << std::setprecision(17) << a + b << '\n';

    // Parte 2: dinheiro em centavos
    constexpr long long CENTAVOS_POR_REAL{100};
    constexpr long long PERCENTUAL_DESCONTO{15};
    constexpr long long MEIO_CENTAVO_EM_PERCENTUAL{50};  // 0,5 centavo * 100 (escala do %)

    long long precoA{1990};   // R$ 19,90
    long long precoB{510};    // R$ 5,10
    long long precoC{10};     // R$ 0,10

    long long total{precoA + precoB + precoC};
    std::cout << "Soma em centavos: " << total << '\n';

    std::cout << "Total: R$ " << total / CENTAVOS_POR_REAL << ','
              << std::setfill('0') << std::setw(2) << total % CENTAVOS_POR_REAL
              << std::setfill(' ') << '\n';

    // Somar 50 antes de dividir por 100 arredonda o meio centavo para cima:
    // 2510 * 15 = 37650 -> (37650 + 50) / 100 = 377 centavos.
    long long desconto{(total * PERCENTUAL_DESCONTO + MEIO_CENTAVO_EM_PERCENTUAL) / CENTAVOS_POR_REAL};
    long long totalComDesconto{total - desconto};

    std::cout << "Desconto 15%: R$ " << desconto / CENTAVOS_POR_REAL << ','
              << std::setfill('0') << std::setw(2) << desconto % CENTAVOS_POR_REAL
              << std::setfill(' ') << '\n';

    std::cout << "Total com desconto: R$ " << totalComDesconto / CENTAVOS_POR_REAL << ','
              << std::setfill('0') << std::setw(2) << totalComDesconto % CENTAVOS_POR_REAL
              << std::setfill(' ') << '\n';
    return 0;
}
