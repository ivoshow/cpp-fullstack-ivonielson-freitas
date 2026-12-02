// Exemplo 5 - Nome completo com getline (Seção 1.4)
//
// Atenção com o buffer:
// - std::cin >> nome pararia no primeiro espaço; getline lê a linha inteira.
// - Depois de ler com >>, sobra a quebra de linha no buffer: use
//   std::cin >> std::ws antes do getline.
// - std::ws também descarta espaços iniciais que poderiam ser significativos.
#include <iostream>
#include <string>

int main() {
    std::string nome;
    std::cout << "Nome completo: ";
    std::getline(std::cin, nome);
    std::cout << "Bem-vindo(a), " << nome << "!\n";
    return 0;
}
