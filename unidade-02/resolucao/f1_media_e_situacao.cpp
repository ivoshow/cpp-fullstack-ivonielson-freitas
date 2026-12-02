// Atividade F1 - Média e situação do aluno
//
// Limites usados na classificação:
//   media >= 6.0                -> Aprovado
//   media >= 4.0 e media < 6.0  -> Recuperacao
//   media < 4.0                 -> Reprovado
// Os testes vão do maior limite para o menor: quando o "else if" da
// recuperação é avaliado, já se sabe que a média é menor que 6.0.
//
// Casos de teste (incluindo as fronteiras):
//   8 5 7 -> Media: 6.67 -> Aprovado
//   6 6 6 -> Media: 6.00 -> Aprovado     (fronteira: 6.0 entra em Aprovado)
//   5 4 3 -> Media: 4.00 -> Recuperacao  (fronteira: 4.0 entra em Recuperacao)
//   2 3 4 -> Media: 3.00 -> Reprovado
//   abc   -> "Entrada invalida." em std::cerr, código de saída 1
#include <iomanip>
#include <iostream>

int main() {
    double nota1{};
    double nota2{};
    double nota3{};

    std::cout << "Tres notas: ";
    if (!(std::cin >> nota1 >> nota2 >> nota3)) {
        std::cerr << "Entrada invalida.\n";
        return 1;
    }

    double media{(nota1 + nota2 + nota3) / 3.0};

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Media: " << media << '\n';

    if (media >= 6.0) {
        std::cout << "Situacao: Aprovado\n";
    } else if (media >= 4.0) {
        std::cout << "Situacao: Recuperacao\n";
    } else {
        std::cout << "Situacao: Reprovado\n";
    }
    return 0;
}
