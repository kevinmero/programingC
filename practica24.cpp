#include <iostream>

int main() {
    // Inicializa las variables
    // Reemplaza cada valor provisional de abajo por el valor que pide el ejercicio
    bool isSunny = false;
    double windSpeed = 0.0;
    int temperature = 0;
    int solarPanelOutput = 0;
    bool isCloudy = false;

    // La expresión lógica completa
    // Reemplaza el valor provisional de abajo por una expresión que combine las cuatro condiciones
    bool result = false;

    // Imprime los resultados
    std::cout << "1. Is it sunny? " << std::boolalpha << isSunny << std::endl;
    std::cout << "2. Is wind speed safe? " << (windSpeed < 10) << std::endl;
    std::cout << "3. Do panels produce less? " << (solarPanelOutput < 15) << std::endl;
    std::cout << "4. Is temperature good OR no clouds? " << (temperature > 20 || !isCloudy) << std::endl;
    std::cout << "5. Final result: " << result << std::endl;

    return 0;
}
