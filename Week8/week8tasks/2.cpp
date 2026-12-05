#include <iostream>

bool getBit(int n, int m) {
    return (n >> m) & 1u;
}

int main () {

    std::cout << getBit(7, 0) << std::endl;
    std::cout << getBit(11, 2) << std::endl;
}