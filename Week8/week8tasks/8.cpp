#include <iostream>

unsigned setBit (unsigned n, unsigned i, unsigned b) {
    return (n & ~(1u << i) | b);
}

int main () {
    unsigned n, i , b;
    std::cin >> n >> i >> b;

    std::cout << setBit(n, i, b) << std::endl;
}