// Exemplo 6 - Comentários úteis (Seção 1.5)
// Explique o motivo, não repita a instrução.
//
// Boas práticas:
// - // comenta até o fim da linha; /* ... */ comenta um bloco (não aninhe blocos).
// - Prefira nomes significativos e comentários que expliquem a decisão.
// - Documente finalidade, parâmetros, retorno e erros; o Doxygen gera
//   documentação navegável a partir de comentários.
// - Ao compartilhar código, informe instruções de compilação e dependências.
#include <iostream>

// Calcula o desconto somente para compras elegiveis.
double calcularDesconto(double valor, bool elegivel) {
    if (!elegivel) return 0.0;
    return valor * 0.10;
}

// O slide mostra só a função; este main existe apenas para que o arquivo
// compile e dê para ver o resultado.
int main() {
    std::cout << "Desconto (elegivel, R$ 200): " << calcularDesconto(200.0, true) << '\n';
    std::cout << "Desconto (nao elegivel, R$ 200): " << calcularDesconto(200.0, false) << '\n';
    return 0;
}
