// Atividade I4 - Calculadora de IMC
//
// Execuções de teste:
//   1) Normal:
//        Peso (kg): 70
//        Altura (m): 1.75
//        IMC: 22.86                      (código de saída 0)
//   2) Altura zero:
//        Peso (kg): 70
//        Altura (m): 0
//        Entrada invalida.               (em std::cerr, código de saída 1)
//   3) Texto no lugar de número:
//        Peso (kg): abc
//        Altura (m): Entrada invalida.   (em std::cerr, código de saída 1)
#include <iomanip>
#include <iostream>

int main() {
    double peso{};
    double altura{};

    std::cout << "Peso (kg): ";
    std::cin >> peso;
    std::cout << "Altura (m): ";
    std::cin >> altura;

    // Se a primeira leitura falhar, o cin entra em estado de erro e a segunda
    // também falha; por isso basta testar o estado do cin uma vez aqui.
    if (!std::cin || peso <= 0 || altura <= 0) {
        std::cerr << "Entrada invalida.\n";
        return 1;
    }

    double imc{peso / (altura * altura)};

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "IMC: " << imc << '\n';
    return 0;
}
