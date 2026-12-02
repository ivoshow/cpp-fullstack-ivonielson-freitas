// Atividade D3 - Conversão encadeada de unidades
//
// Por que constantes nomeadas: um nome como METROS_POR_POLEGADA diz de onde
// vem o número, enquanto um 0.0254 solto no meio da conta obriga o leitor a
// adivinhar. Se o fator mudar ou estiver errado, ele é corrigido em um único
// lugar. E, por serem constexpr, não podem ser alteradas por engano durante
// a execução, além de serem calculadas em tempo de compilação.
#include <iomanip>
#include <iostream>

int main() {
    double metros{1234.5};

    constexpr double METROS_POR_QUILOMETRO{1000.0};
    constexpr double CENTIMETROS_POR_METRO{100.0};
    constexpr double MILIMETROS_POR_METRO{1000.0};
    constexpr double METROS_POR_POLEGADA{0.0254};
    constexpr double METROS_POR_PE{0.3048};

    constexpr int LARGURA_ROTULO{12};
    constexpr int LARGURA_VALOR{16};
    constexpr int CASAS_DECIMAIS{4};

    double quilometros{metros / METROS_POR_QUILOMETRO};
    double centimetros{metros * CENTIMETROS_POR_METRO};
    double milimetros{metros * MILIMETROS_POR_METRO};
    double polegadas{metros / METROS_POR_POLEGADA};
    double pes{metros / METROS_POR_PE};

    std::cout << std::fixed << std::setprecision(CASAS_DECIMAIS);
    std::cout << "Distancia: " << metros << " m\n";
    std::cout << std::left << std::setw(LARGURA_ROTULO) << "Quilometros"
              << std::right << std::setw(LARGURA_VALOR) << quilometros << '\n';
    std::cout << std::left << std::setw(LARGURA_ROTULO) << "Centimetros"
              << std::right << std::setw(LARGURA_VALOR) << centimetros << '\n';
    std::cout << std::left << std::setw(LARGURA_ROTULO) << "Milimetros"
              << std::right << std::setw(LARGURA_VALOR) << milimetros << '\n';
    std::cout << std::left << std::setw(LARGURA_ROTULO) << "Polegadas"
              << std::right << std::setw(LARGURA_VALOR) << polegadas << '\n';
    std::cout << std::left << std::setw(LARGURA_ROTULO) << "Pes"
              << std::right << std::setw(LARGURA_VALOR) << pes << '\n';
    return 0;
}
