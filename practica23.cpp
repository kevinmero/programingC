#include <iostream>

int main() {
    bool b1 = ?;
    bool b2 = ?;
    bool b3 = ?;
    
    bool b4 = b1 && b2 && (!b3);
    std::cout << "b4 = " << b4;
    return 0;
}
