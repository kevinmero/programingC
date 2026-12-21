#include <iostream>

int main() {
    std::cout << "Calculator App" << std::endl;

    // Obtener la entrada del usuario
    double num1;
    std::cin >> num1;
    double num2;
    std::cin >> num2;

    // Imprimir los números
    std::cout << "First number: " << num1 << std::endl;
    std::cout << "Second number: " << num2 << std::endl;

    return 0;
}