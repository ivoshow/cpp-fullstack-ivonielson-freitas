// Atividade F2 - Variáveis e tipos
#include <iostream>
#include <string>

int main() {
    std::string nome{"Ivonielson de Freitas dos Santos"};  // texto: std::string
    int idade{30};                                         // número inteiro de anos: int
    double altura{1.75};                                   // valor com casas decimais: double
    bool matriculado{true};                                // sim/não: bool

    std::cout << "Nome: " << nome << '\n';
    std::cout << "Idade: " << idade << '\n';
    std::cout << "Altura: " << altura << '\n';
    // std::boolalpha faz o bool ser impresso como true/false em vez de 1/0.
    std::cout << "Matriculado: " << std::boolalpha << matriculado << '\n';
    return 0;
}
