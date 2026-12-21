#include <iostream>
#include <string>

bool is_valid(std::string username, std::string password) {
    // Escribe tu código a continuación
    
}

int main() {
    std::string user, pass;
    std::cin >> user;
    std::cin >> pass;
    bool res = is_valid(user, pass);
    std::cout << (res ? "true" : "false");
    return 0;
}