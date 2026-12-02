// Atividade D2 - Nota fiscal alinhada
#include <iomanip>
#include <iostream>
#include <string>

int main() {
    // Dados dos itens (não altere)
    std::string item1{"Caneta"};
    int quantidade1{10};
    double preco1{2.50};

    std::string item2{"Caderno"};
    int quantidade2{3};
    double preco2{12.90};

    std::string item3{"Mochila"};
    int quantidade3{1};
    double preco3{89.90};

    constexpr double TAXA_IMPOSTO{0.12};

    // Larguras das colunas: 15 + 6 + 10 + 12 = 43 caracteres por linha.
    constexpr int LARGURA_ITEM{15};
    constexpr int LARGURA_QTD{6};
    constexpr int LARGURA_PRECO{10};
    constexpr int LARGURA_SUBTOTAL{12};
    constexpr int LARGURA_TOTAL_LINHA{LARGURA_ITEM + LARGURA_QTD + LARGURA_PRECO + LARGURA_SUBTOTAL};
    constexpr int LARGURA_ROTULO_RESUMO{LARGURA_TOTAL_LINHA - LARGURA_SUBTOTAL};

    double subtotal1{quantidade1 * preco1};
    double subtotal2{quantidade2 * preco2};
    double subtotal3{quantidade3 * preco3};
    double subtotalGeral{subtotal1 + subtotal2 + subtotal3};
    double imposto{subtotalGeral * TAXA_IMPOSTO};
    double total{subtotalGeral + imposto};

    const std::string titulo{" NOTA FISCAL "};
    const int margemTitulo{(LARGURA_TOTAL_LINHA - static_cast<int>(titulo.size())) / 2};
    const int sobraTitulo{LARGURA_TOTAL_LINHA - static_cast<int>(titulo.size()) - margemTitulo};

    std::cout << std::fixed << std::setprecision(2);

    std::cout << std::string(margemTitulo, '=') << titulo << std::string(sobraTitulo, '=') << '\n';

    std::cout << std::left << std::setw(LARGURA_ITEM) << "Item"
              << std::right << std::setw(LARGURA_QTD) << "Qtd"
              << std::setw(LARGURA_PRECO) << "Preco"
              << std::setw(LARGURA_SUBTOTAL) << "Subtotal" << '\n';

    std::cout << std::left << std::setw(LARGURA_ITEM) << item1
              << std::right << std::setw(LARGURA_QTD) << quantidade1
              << std::setw(LARGURA_PRECO) << preco1
              << std::setw(LARGURA_SUBTOTAL) << subtotal1 << '\n';

    std::cout << std::left << std::setw(LARGURA_ITEM) << item2
              << std::right << std::setw(LARGURA_QTD) << quantidade2
              << std::setw(LARGURA_PRECO) << preco2
              << std::setw(LARGURA_SUBTOTAL) << subtotal2 << '\n';

    std::cout << std::left << std::setw(LARGURA_ITEM) << item3
              << std::right << std::setw(LARGURA_QTD) << quantidade3
              << std::setw(LARGURA_PRECO) << preco3
              << std::setw(LARGURA_SUBTOTAL) << subtotal3 << '\n';

    std::cout << std::string(LARGURA_TOTAL_LINHA, '-') << '\n';

    std::cout << std::left << std::setw(LARGURA_ROTULO_RESUMO) << "Subtotal"
              << std::right << std::setw(LARGURA_SUBTOTAL) << subtotalGeral << '\n';

    std::cout << std::left << std::setw(LARGURA_ROTULO_RESUMO) << "Imposto (12%)"
              << std::right << std::setw(LARGURA_SUBTOTAL) << imposto << '\n';

    std::cout << std::left << std::setw(LARGURA_ROTULO_RESUMO) << "Total"
              << std::right << std::setw(LARGURA_SUBTOTAL) << total << '\n';
    return 0;
}
