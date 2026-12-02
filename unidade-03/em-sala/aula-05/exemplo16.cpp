// Exemplo 16 - Função com retorno e função void (Seção 3.2)
// Saída: Media: 7   (o cout não mostra casas decimais desnecessárias)
// media CALCULA um valor; exibirResultado só APRESENTA.
#include <iostream>

double media(double a, double b) {
    return (a + b) / 2.0;
}

void exibirResultado(double valor) {
    std::cout << "Media: " << valor << '\n';
}

int main() {
    exibirResultado(media(8.0, 6.0));
    return 0;
}
