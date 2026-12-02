// Atividade F2 - Trocar dois valores: por valor ou por referência?
#include <iostream>

void trocarPorValor(int a, int b);
void trocarPorReferencia(int& a, int& b);

int main() {
    int x{};
    int y{};

    std::cout << "Dois inteiros: ";
    if (!(std::cin >> x >> y)) {
        std::cerr << "Entrada invalida.\n";
        return 1;
    }

    std::cout << "Antes: x = " << x << ", y = " << y << '\n';
    trocarPorValor(x, y);
    std::cout << "Depois de trocarPorValor: x = " << x << ", y = " << y << '\n';
    trocarPorReferencia(x, y);
    std::cout << "Depois de trocarPorReferencia: x = " << x << ", y = " << y << '\n';
    return 0;
}

void trocarPorValor(int a, int b) {
    int temporaria{a};
    a = b;
    b = temporaria;
    std::cout << "Dentro de trocarPorValor: a = " << a << ", b = " << b << '\n';
}

void trocarPorReferencia(int& a, int& b) {
    int temporaria{a};
    a = b;
    b = temporaria;
    std::cout << "Dentro de trocarPorReferencia: a = " << a << ", b = " << b << '\n';
}

// Por que trocarPorValor não altera x e y?
// Na passagem por valor, a e b são CÓPIAS de x e y, criadas na chamada.
// A troca acontece só nas cópias (por isso "Dentro de" mostra 7 e 3), e
// elas são descartadas quando a função termina; x e y nunca foram tocados.
// Em trocarPorReferencia, int& faz de a e b outros nomes (apelidos) para as
// próprias variáveis x e y do main, então trocar a e b é trocar x e y.
