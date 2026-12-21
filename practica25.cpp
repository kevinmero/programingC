#include <iostream>

int main() {
    // Reemplaza los ceros para que se cumpla la condición de abajo
    int a = 0;
    int b = 0;
    
    // No cambies nada debajo de esta línea
    int c = 0;
    if (a >= b && !(b < 10)) {
        c = 2;
    }
    
    c += 1;
    std::cout << "c = " << c;
    return 0;
}
