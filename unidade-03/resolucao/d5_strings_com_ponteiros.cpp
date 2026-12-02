// Atividade D5 - Mini-biblioteca de strings C com ponteiros
//
// Uma string C é um array de char que termina no caractere '\0'. As quatro
// funções abaixo percorrem o texto só com ponteiros (sem [], <cstring> ou
// std::string), parando no '\0'.
//
// Testes:
//   "Programacao em C++" -> Tamanho 18, Vogais 6, cópia em maiúsculas,
//                           original preservado
//   linha vazia          -> Tamanho 0, Vogais 0
//   fim da entrada (Ctrl+D) ou linha com mais de 99 caracteres
//                        -> "Entrada invalida." em cerr, código 1
#include <iostream>

int tamanho(const char* s) {
    const char* p{s};
    while (*p != '\0') {
        ++p;
    }
    return static_cast<int>(p - s);  // distância entre o fim e o início
}

// O destino precisa ter espaço para o texto + 1 (o '\0'). No main, os dois
// arrays têm 100 posições e o getline lê no máximo 99 caracteres.
void copiar(char* destino, const char* origem) {
    while (*origem != '\0') {
        *destino = *origem;
        ++destino;
        ++origem;
    }
    *destino = '\0';  // copia também o terminador
}

int contarVogais(const char* s) {
    int vogais{0};
    for (const char* p = s; *p != '\0'; ++p) {
        char c{*p};
        if (c >= 'A' && c <= 'Z') {
            c = static_cast<char>(c + ('a' - 'A'));  // compara sempre em minúscula
        }
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
            ++vogais;
        }
    }
    return vogais;
}

// Altera o próprio texto recebido: só letras de 'a' a 'z' mudam.
void maiusculas(char* s) {
    for (char* p = s; *p != '\0'; ++p) {
        if (*p >= 'a' && *p <= 'z') {
            *p = static_cast<char>(*p - ('a' - 'A'));
        }
    }
}

int main() {
    constexpr int CAPACIDADE{100};
    char texto[CAPACIDADE]{};
    char copia[CAPACIDADE]{};

    std::cout << "Texto: ";
    if (!std::cin.getline(texto, CAPACIDADE)) {
        std::cerr << "Entrada invalida.\n";
        return 1;
    }

    std::cout << "Tamanho: " << tamanho(texto) << '\n';
    std::cout << "Vogais: " << contarVogais(texto) << '\n';

    copiar(copia, texto);
    maiusculas(copia);  // só a cópia muda; texto continua como foi digitado
    std::cout << "Copia em maiusculas: " << copia << '\n';
    std::cout << "Original preservado: " << texto << '\n';
    return 0;
}
