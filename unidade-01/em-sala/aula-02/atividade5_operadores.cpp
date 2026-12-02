/**
 * Arquivo:  atividade5_operadores.cpp
 * Origem:   versão documentada da atividade F3 (resolucao/f3_operadores.cpp).
 * Objetivo: ler dois inteiros e exibir soma, subtração, produto, quociente
 *           inteiro, quociente real e resto, sem dividir por zero.
 * Entradas: dividendo e divisor (int), na mesma linha ou em linhas separadas.
 * Saídas:   resultado de cada operação; se o divisor for 0, uma mensagem no
 *           lugar das divisões. Entrada não numérica encerra com código 1.
 * Compilar: g++ -std=c++17 -Wall -Wextra atividade5_operadores.cpp -o operadores
 *
 * Mudanças em relação à F3: cabeçalho acima e os nomes a e b trocados por
 * dividendo e divisor. A saída é a mesma da versão original.
 */
#include <iostream>

int main() {
    int dividendo{};
    int divisor{};

    std::cout << "Informe dois inteiros: ";
    if (!(std::cin >> dividendo >> divisor)) {
        std::cerr << "Entrada invalida.\n";
        return 1;
    }

    std::cout << "Soma: " << dividendo + divisor << '\n';
    std::cout << "Subtracao: " << dividendo - divisor << '\n';
    std::cout << "Produto: " << dividendo * divisor << '\n';

    // Dividir inteiros por zero é comportamento indefinido, então testamos antes.
    if (divisor == 0) {
        std::cout << "Divisao por zero: operacao nao realizada\n";
    } else {
        std::cout << "Quociente (inteiro): " << dividendo / divisor << '\n';
        // Converter antes de dividir; converter só o resultado já perderia a fração.
        std::cout << "Quociente (real): " << static_cast<double>(dividendo) / divisor << '\n';
        std::cout << "Resto: " << dividendo % divisor << '\n';
    }
    return 0;
}
