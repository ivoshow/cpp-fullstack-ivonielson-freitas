/**
 * Arquivo:  projeto_calculadora_consumo.cpp
 * Projeto integrador da Unidade 1 - Calculadora de consumo (Aula 2)
 *
 * Objetivo: ler um produto, o preço unitário, a quantidade e um desconto em
 *           porcentagem, e mostrar o resumo da compra com o total final.
 * Entradas: produto (linha inteira, std::string), preço unitário (double, >= 0),
 *           quantidade (int, > 0) e desconto em % (double, de 0 a 100).
 * Saídas:   resumo com subtotal, valor do desconto e total, com 2 casas.
 *           Entrada inválida: mensagem em std::cerr e código de saída 1.
 * Compilar: g++ -std=c++17 -Wall -Wextra projeto_calculadora_consumo.cpp -o calculadora
 *
 * Testes executados:
 *   1) Caderno universitario, 12.5, 4, 10 -> Subtotal R$ 50.00,
 *      Desconto (10.00%) R$ 5.00, Total R$ 45.00
 *   2) Lapis, abc -> "Entrada invalida para o preco."
 *   3) Caneta, 2, 0 -> "Entrada invalida para a quantidade."
 *   4) Borracha, 1.5, 2, 150 -> "Entrada invalida para o desconto."
 *
 * Decisões:
 *   - O produto é lido com getline porque o nome pode ter espaços.
 *   - O preço pode ser 0 (brinde), mas não negativo; a quantidade precisa
 *     ser pelo menos 1; o desconto fica entre 0% e 100%.
 *   - Tudo é calculado antes de imprimir, e a impressão usa std::fixed com
 *     std::setprecision(2) para mostrar valores em reais com 2 casas.
 */
#include <iomanip>
#include <iostream>
#include <string>

int main() {
    std::string produto;
    double precoUnitario{};
    int quantidade{};
    double percentualDesconto{};

    std::cout << "Produto: ";
    if (!std::getline(std::cin, produto) || produto.empty()) {
        std::cerr << "Entrada invalida para o produto.\n";
        return 1;
    }

    std::cout << "Preco unitario (R$): ";
    if (!(std::cin >> precoUnitario) || precoUnitario < 0) {
        std::cerr << "Entrada invalida para o preco.\n";
        return 1;
    }

    std::cout << "Quantidade: ";
    if (!(std::cin >> quantidade) || quantidade <= 0) {
        std::cerr << "Entrada invalida para a quantidade.\n";
        return 1;
    }

    std::cout << "Desconto (%): ";
    if (!(std::cin >> percentualDesconto) || percentualDesconto < 0 || percentualDesconto > 100) {
        std::cerr << "Entrada invalida para o desconto.\n";
        return 1;
    }

    const double subtotal{precoUnitario * quantidade};
    const double valorDesconto{subtotal * percentualDesconto / 100.0};
    const double total{subtotal - valorDesconto};

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "--- Resumo da compra ---\n";
    std::cout << "Produto: " << produto << '\n';
    std::cout << "Quantidade: " << quantidade << " x R$ " << precoUnitario << '\n';
    std::cout << "Subtotal: R$ " << subtotal << '\n';
    std::cout << "Desconto (" << percentualDesconto << "%): R$ " << valorDesconto << '\n';
    std::cout << "Total: R$ " << total << '\n';
    return 0;
}
