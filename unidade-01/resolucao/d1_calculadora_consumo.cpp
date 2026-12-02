// Atividade D1 - Calculadora de consumo
//
// Objetivo:   gerar o resumo da compra de um cliente: subtotal, desconto e
//             total a pagar de um produto.
// Entradas:   nome do produto (texto, pode ter espaços), preço unitário
//             (real > 0), quantidade (inteiro > 0) e desconto em % (0 a 100).
// Saídas:     resumo alinhado com produto, preço, quantidade, subtotal,
//             desconto (em % e em reais) e total, com duas casas decimais.
//             Em caso de entrada inválida, mensagem em std::cerr e código 1.
// Compilação: g++ -std=c++17 -Wall -Wextra d1_calculadora_consumo.cpp -o d1.exe
// Execução:   ./d1.exe   (no Windows: .\d1.exe)
//
// Execuções de teste:
//   1) Normal: "Caderno Espiral", 12.50, 4, 10
//        ===== RESUMO DA COMPRA =====
//        Produto   : Caderno Espiral
//        Preco unit: R$ 12.50
//        Quantidade: 4
//        Subtotal  : R$ 50.00
//        Desconto  : 10.00% (R$ 5.00)
//        Total     : R$ 45.00                       (código de saída 0)
//   2) Preço inválido: "Caneta", 0
//        Erro: o preco deve ser maior que zero.     (código de saída 1)
//   3) Texto no lugar de número: "Caneta", abc
//        Erro: preco invalido (digite um numero).   (código de saída 1)
//   4) Desconto fora da faixa: "Caneta", 2, 3, 150
//        Erro: o desconto deve estar entre 0 e 100. (código de saída 1)
#include <iomanip>
#include <iostream>
#include <string>

int main() {
    constexpr double DESCONTO_MINIMO{0.0};
    constexpr double DESCONTO_MAXIMO{100.0};
    constexpr double PERCENTUAL_PARA_FRACAO{100.0};
    constexpr int LARGURA_ROTULO{10};

    std::string produto;
    double precoUnitario{};
    int quantidade{};
    double descontoPercentual{};

    std::cout << "Produto: ";
    std::getline(std::cin, produto);
    if (produto.empty()) {
        std::cerr << "Erro: o nome do produto nao pode ser vazio.\n";
        return 1;
    }

    // Cada leitura é validada logo em seguida: se uma falhar, o cin entra em
    // estado de erro e todas as leituras seguintes falhariam também.
    std::cout << "Preco unitario: ";
    if (!(std::cin >> precoUnitario)) {
        std::cerr << "Erro: preco invalido (digite um numero).\n";
        return 1;
    }
    if (precoUnitario <= 0) {
        std::cerr << "Erro: o preco deve ser maior que zero.\n";
        return 1;
    }

    std::cout << "Quantidade: ";
    if (!(std::cin >> quantidade)) {
        std::cerr << "Erro: quantidade invalida (digite um numero inteiro).\n";
        return 1;
    }
    if (quantidade <= 0) {
        std::cerr << "Erro: a quantidade deve ser maior que zero.\n";
        return 1;
    }

    std::cout << "Desconto (%): ";
    if (!(std::cin >> descontoPercentual)) {
        std::cerr << "Erro: desconto invalido (digite um numero).\n";
        return 1;
    }
    if (descontoPercentual < DESCONTO_MINIMO || descontoPercentual > DESCONTO_MAXIMO) {
        std::cerr << "Erro: o desconto deve estar entre 0 e 100.\n";
        return 1;
    }

    double subtotal{precoUnitario * quantidade};
    double valorDesconto{subtotal * descontoPercentual / PERCENTUAL_PARA_FRACAO};
    double total{subtotal - valorDesconto};

    std::cout << std::fixed << std::setprecision(2) << std::left;
    std::cout << "===== RESUMO DA COMPRA =====\n";
    std::cout << std::setw(LARGURA_ROTULO) << "Produto" << ": " << produto << '\n';
    std::cout << std::setw(LARGURA_ROTULO) << "Preco unit" << ": R$ " << precoUnitario << '\n';
    std::cout << std::setw(LARGURA_ROTULO) << "Quantidade" << ": " << quantidade << '\n';
    std::cout << std::setw(LARGURA_ROTULO) << "Subtotal" << ": R$ " << subtotal << '\n';
    std::cout << std::setw(LARGURA_ROTULO) << "Desconto" << ": " << descontoPercentual
              << "% (R$ " << valorDesconto << ")\n";
    std::cout << std::setw(LARGURA_ROTULO) << "Total" << ": R$ " << total << '\n';
    return 0;
}
