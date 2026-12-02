// Atividade I5 - Tamanhos e limites dos tipos
//
// Portabilidade: o padrão C++ só garante tamanhos MÍNIMOS para os tipos
// (por exemplo, int tem pelo menos 16 bits). O tamanho real depende do
// compilador, do sistema operacional e da arquitetura: 'long' tem 8 bytes no
// Linux 64 bits e 4 bytes no Windows 64 bits. Por isso usamos sizeof e
// std::numeric_limits em vez de presumir números.
//
// Estouro: somar 1 ao maior int COM SINAL é comportamento indefinido; o
// padrão não diz o que acontece, e o compilador pode otimizar o código
// presumindo que isso nunca ocorre, gerando resultados imprevisíveis.
// Já os tipos unsigned usam aritmética módulo 2^n, definida pelo padrão:
// o maior valor + 1 sempre volta para 0.
#include <iostream>
#include <limits>

int main() {
    std::cout << "short: " << sizeof(short) << " bytes"
              << ", min=" << std::numeric_limits<short>::min()
              << ", max=" << std::numeric_limits<short>::max() << '\n';

    std::cout << "int: " << sizeof(int) << " bytes"
              << ", min=" << std::numeric_limits<int>::min()
              << ", max=" << std::numeric_limits<int>::max() << '\n';

    std::cout << "long long: " << sizeof(long long) << " bytes"
              << ", min=" << std::numeric_limits<long long>::min()
              << ", max=" << std::numeric_limits<long long>::max() << '\n';

    std::cout << "unsigned int: " << sizeof(unsigned int) << " bytes"
              << ", min=" << std::numeric_limits<unsigned int>::min()
              << ", max=" << std::numeric_limits<unsigned int>::max() << '\n';

    // Para double, min() é o menor valor POSITIVO (o mais negativo é lowest()).
    std::cout << "double: " << sizeof(double) << " bytes"
              << ", min=" << std::numeric_limits<double>::min()
              << ", max=" << std::numeric_limits<double>::max() << '\n';

    unsigned int maximo{std::numeric_limits<unsigned int>::max()};
    unsigned int depoisDoMaximo{maximo + 1u};
    std::cout << "unsigned int maximo + 1 = " << depoisDoMaximo << '\n';
    return 0;
}
