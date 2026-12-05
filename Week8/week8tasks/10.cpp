#include <iostream>

unsigned lastKBits(unsigned n, unsigned k) {
    return n & ((1u << k) - 1);
}

int main () {
    unsigned n, k;
    std::cin >> n >> k;

    std::cout << lastKBits(n, k) << '\n';
}