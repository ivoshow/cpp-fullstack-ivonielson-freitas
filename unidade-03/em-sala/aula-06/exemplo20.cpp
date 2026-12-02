// Exemplo 20 - Alocação e liberação de um array (Seção 3.6)
// Saída: 5 10 15
//   new cria o array e devolve um ponteiro; delete[] (não delete) o libera.
//   Esquecer a liberação -> vazamento; usar o ponteiro após delete[] -> acesso
//   inválido. Depois de liberar, atribua nullptr.
//
// Comparação com std::vector:
//   int* v = new int[3]{5, 10, 15}; ... delete[] v; v = nullptr;
//   std::vector<int> v{5, 10, 15};  ... (sem delete: o vector se libera
//                                         sozinho e conhece o próprio tamanho)
#include <iostream>

int main() {
    int* valores = new int[3]{5, 10, 15};
    for (int i = 0; i < 3; ++i) {
        std::cout << valores[i] << ' ';
    }
    std::cout << '\n';
    delete[] valores;
    valores = nullptr;
    return 0;
}
