#include <iostream>

unsigned toggleBit (unsigned n, unsigned i) {
    return n ^ (1u << i);
}

int main () {

    unsigned n, i;
    std::cin >> n >> i;

    std::cout << toggleBit(n, i) << '\n';

}