#include <iostream>
#include <string>
using namespace std;

int main() {
    string texto;

    cout << "Ingresa una cadena: ";
    cin >> texto;

    try {
        int numero = stoi(texto);
        cout << "Numero convertido: " << numero << endl;
    }
    catch (invalid_argument&) {
        cout << "Error: La cadena no comienza con un numero valido." << endl;
    }
    catch (out_of_range&) {
        cout << "Error: El numero esta fuera del rango de int." << endl;
    }

    return 0;
}
