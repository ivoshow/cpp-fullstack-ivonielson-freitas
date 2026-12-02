/**
 * Atividade 1 - Instalação e compilação (Aula 1)
 *
 * Etapas executadas (comando e resultado):
 *   1. Verificar o compilador:
 *        $ g++ --version
 *        g++ (GCC) 15.x  -> compilador instalado e acessível no terminal
 *   2. Salvar o código do Exemplo 1 neste arquivo (main.cpp).
 *   3. Compilar com avisos ativados:
 *        $ g++ -std=c++17 -Wall -Wextra atividade1_main.cpp -o programa
 *        (nenhuma mensagem = compilou sem erros nem avisos)
 *   4. Executar:
 *        $ ./programa          (Windows: programa.exe)
 *        Ola, mundo!
 *
 * Editor x compilador x IDE:
 *   - Editor: programa onde se escreve o código-fonte (.cpp). Ex.: VS Code.
 *     Só edita texto; sozinho não gera o executável.
 *   - Compilador: traduz o código-fonte em um programa executável e aponta
 *     erros e avisos. Ex.: g++ (GCC) e clang++.
 *   - IDE: ambiente integrado que reúne editor, compilador e depurador em
 *     uma só ferramenta. Ex.: Visual Studio, Code::Blocks, CLion.
 *
 * Opções usadas: -std=c++17 escolhe a versão da linguagem; -Wall e -Wextra
 * ativam avisos úteis; -o programa define o nome do executável.
 */
#include <iostream>

int main() {
    std::cout << "Ola, mundo!" << '\n';
    return 0;
}
