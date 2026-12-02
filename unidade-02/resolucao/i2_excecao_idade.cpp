// Atividade I2 - Validando idade com exceções
//
// Testes:
//   30  -> Idade valida: 30            (código 0)
//   -5  -> Erro: Idade negativa        (std::cerr, código 1)
//   200 -> Erro: Idade acima de 150    (std::cerr, código 1)
//   abc -> Entrada invalida.           (tratado com if, sem exceção; código 1)
#include <iostream>
#include <stdexcept>

// Lança uma exceção se a idade for impossível; se for válida, não faz nada.
void validarIdade(int idade) {
    if (idade < 0) {
        throw std::invalid_argument("Idade negativa");
    }
    if (idade > 150) {
        throw std::out_of_range("Idade acima de 150");
    }
}

int main() {
    int idade{};

    std::cout << "Idade: ";
    // Texto digitado não é exceção: o cin só entra em estado de erro.
    if (!(std::cin >> idade)) {
        std::cerr << "Entrada invalida.\n";
        return 1;
    }

    try {
        validarIdade(idade);
        std::cout << "Idade valida: " << idade << '\n';
    } catch (const std::invalid_argument& erro) {
        std::cerr << "Erro: " << erro.what() << '\n';
        return 1;
    } catch (const std::out_of_range& erro) {
        std::cerr << "Erro: " << erro.what() << '\n';
        return 1;
    }
    return 0;
}
