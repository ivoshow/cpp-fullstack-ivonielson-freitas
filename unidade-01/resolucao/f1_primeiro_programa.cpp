// Atividade F1 - Primeiro programa compilado com avisos
//
// Saída de `g++ --version`:
//   g++ (GCC) 16.2.1 20261122
//   Copyright (C) 2026 Free Software Foundation, Inc.
//   This is free software; see the source for copying conditions.  There is NO
//   warranty; not even for MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.
//
// Comando de compilação usado:
//   g++ -std=c++17 -Wall -Wextra f1_primeiro_programa.cpp -o f1.exe
//
// Editor x compilador x IDE:
//   O editor serve apenas para escrever o código-fonte (texto); o compilador
//   (g++) traduz esse código-fonte para um programa executável. A IDE reúne
//   editor, compilador, depurador e outras ferramentas em um único ambiente.

#include <iostream>

int main() {
    std::cout << "Ola, mundo!" << '\n';
    std::cout << "Ivonielson de Freitas dos Santos" << '\n';
    std::cout << "C++: eficiencia com abstracao." << '\n';
    return 0;
}
