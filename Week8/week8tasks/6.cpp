#include <iostream>

int countBits (unsigned n) {
    int count = 0;
    while (n) {
        n &= n - 1;
        count++;
    }

    return count;
}

int main () {
    unsigned n;
    std::cout << "Enter n: ";
    std::cin >> n;

    std::cout << countBits(n) << std::endl;
}