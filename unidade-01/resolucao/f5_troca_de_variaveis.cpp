// Atividade F5 - Troca de variáveis
#include <iostream>
#include <utility>  // std::swap

int main() {
    int a{10};
    int b{20};

    // Por que não funciona: depois de "a = b", 'a' passa a valer 20 e o valor
    // antigo (10) é perdido. Em seguida, "b = a" copia esse mesmo 20 de volta
    // para 'b'. As duas variáveis terminam com 20.
    a = b;
    b = a;
    std::cout << "Versao com defeito: a=" << a << " b=" << b << '\n';

    // Correção 1: variável auxiliar guarda o valor de 'a' antes de sobrescrevê-lo.
    a = 10;
    b = 20;
    int auxiliar{a};
    a = b;
    b = auxiliar;
    std::cout << "Com variavel auxiliar: a=" << a << " b=" << b << '\n';

    // Correção 2: std::swap faz a troca pela biblioteca padrão.
    a = 10;
    b = 20;
    std::swap(a, b);
    std::cout << "Com std::swap: a=" << a << " b=" << b << '\n';
    return 0;
}
