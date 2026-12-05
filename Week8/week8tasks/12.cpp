#include <iostream>

unsigned extractBits(unsigned x, unsigned m, unsigned n) {
    return (x >> m) & ((1u << n) - 1);
}

int main () {
    unsigned x, m, n;

    std::cin >> x >> m >> n;

    std::cout << extractBits(x, m, n) << '\n';
}