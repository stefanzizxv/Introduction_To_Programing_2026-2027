#include <iostream>

unsigned firstBit (unsigned n) {
    return n & (n - 1);
}

int main () {
    unsigned n;
    std::cin >> n;

    std::cout << firstBit(n) << std::endl;
}