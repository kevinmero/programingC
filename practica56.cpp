#include <iostream>
#include <vector>

int main() {
    int n;

    std::cin >> n;
    std::cin.ignore();
    double arr[n];

    for (int i = 0; i < n; i++) {
        double val;
        std::cin >> val;
        arr[i] = val;
    }

    double reverseArr[n];
    // Escribe tu código debajo


    for (int i = 0; i < n; i++) {
        std::cout << reverseArr[i] << std::endl;
    }
    return 0;
}