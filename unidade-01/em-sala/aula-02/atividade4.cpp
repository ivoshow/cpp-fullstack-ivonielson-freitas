/**
 * Arquivo:  atividade4.cpp
 * Objetivo: ler o nome completo de um aluno e duas notas e exibir a média
 *           aritmética com duas casas decimais.
 * Entradas: nome (linha inteira, com espaços), nota1 e nota2 (double).
 * Saídas:   nome do aluno e a média formatada.
 * Compilar: g++ -std=c++17 -Wall -Wextra atividade4.cpp -o atividade4
 *
 * Efeito da formatação: std::fixed troca a notação para ponto fixo e, com
 * ela, std::setprecision(2) passa a contar casas DEPOIS da vírgula. Assim,
 * 7.75 sai como 7.75 e 8 sairia como 8.00. Sem std::fixed, setprecision(2)
 * limitaria o total de dígitos significativos (7.75 viraria 7.8).
 */
#include <iomanip>
#include <iostream>
#include <string>

int main() {
    std::string nome;
    double nota1{};
    double nota2{};

    // getline lê a linha inteira; cin >> pararia no primeiro espaço.
    std::cout << "Nome completo: ";
    // Valida também o nome: getline falha no fim da entrada, e uma linha
    // vazia não é um nome. Mensagens de erro vão para std::cerr.
    if (!std::getline(std::cin, nome) || nome.empty()) {
        std::cerr << "Nome invalido.\n";
        return 1;
    }

    std::cout << "Nota 1: ";
    if (!(std::cin >> nota1)) {
        std::cerr << "Nota 1 invalida.\n";
        return 1;
    }

    std::cout << "Nota 2: ";
    if (!(std::cin >> nota2)) {
        std::cerr << "Nota 2 invalida.\n";
        return 1;
    }

    // 2.0 (e não 2) garante divisão real mesmo se as notas fossem int.
    const double media{(nota1 + nota2) / 2.0};

    std::cout << "Aluno: " << nome << '\n';
    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Media: " << media << '\n';
    return 0;
}
