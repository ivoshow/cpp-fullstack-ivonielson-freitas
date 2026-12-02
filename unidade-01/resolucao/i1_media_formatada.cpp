// Atividade I1 - Média de notas com formatação
//
// std::fixed faz o número ser impresso em notação de ponto fixo, e então
// std::setprecision(2) passa a significar "exatamente 2 casas depois da
// vírgula" (7.5 vira 7.50). Sem std::fixed, setprecision(2) limita o total
// de dígitos significativos: 7.5 sairia como 7.5 e 12.345 como 12.
#include <iomanip>
#include <iostream>
#include <string>

int main() {
    std::string nome;
    double nota1{};
    double nota2{};

    std::cout << "Nome completo: ";
    std::getline(std::cin, nome);

    std::cout << "Nota 1 e nota 2: ";
    if (!(std::cin >> nota1 >> nota2)) {
        std::cerr << "Entrada invalida.\n";
        return 1;
    }

    double media{(nota1 + nota2) / 2.0};

    std::cout << "Aluno: " << nome << '\n';
    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Media: " << media << '\n';
    return 0;
}
