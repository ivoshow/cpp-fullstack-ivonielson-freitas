// Atividade I3 - O bug do getline
//
// Causa do defeito: "std::cin >> idade" lê apenas os dígitos (19) e deixa no
// buffer de entrada o '\n' do Enter que o usuário digitou. Em seguida,
// std::getline lê até o primeiro '\n', encontra esse '\n' logo no início e
// devolve uma linha vazia, sem esperar o usuário digitar o nome.
//
// Efeito colateral de std::ws: ele descarta TODOS os espaços em branco no
// início (espaços, tabulações e linhas vazias). Assim, um nome que começa com
// espaço perde esses espaços, e uma linha vazia intencional nunca é lida
// (o programa continua esperando texto). A versão com cin.ignore(..., '\n')
// é mais segura quando a linha seguinte pode ser vazia ou quando os espaços
// iniciais importam, pois ela descarta apenas o resto da linha atual.
#include <iostream>
#include <limits>
#include <string>

int main() {
    int idade{};
    std::string nome;

    std::cout << "Idade: ";
    if (!(std::cin >> idade)) {
        std::cerr << "Entrada invalida.\n";
        return 1;
    }

    std::cout << "Nome completo: ";

    // Correção 1 (ativa): descarta o restante da linha, incluindo o '\n'.
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    std::getline(std::cin, nome);

    // Correção 2 (alternativa): std::ws pula os espaços em branco antes de ler.
    // std::getline(std::cin >> std::ws, nome);

    std::cout << "Aluno: " << nome << " (" << idade << " anos)\n";
    return 0;
}
