// Exemplo 2 - Declaração e inicialização (Seção 1.3)
// Saída: 3 19.9   (o cout não mostra o zero final de 19.90)
// categoria e disponivel são declaradas e inicializadas, mas não impressas;
// o (void) evita o aviso "unused variable" do -Wextra.
#include <iostream>

int main() {
    int quantidade{3};
    double preco{19.90};
    char categoria{'A'};
    bool disponivel{true};
    std::cout << quantidade << " " << preco << '\n';
    (void)categoria;
    (void)disponivel;
    return 0;
}
