#include <iostream>

int countBits (unsigned n) {
    int count = 0;
    while (n) {
        n &= n - 1;
        count++;
    }

    return count;
}

bool isPermutation (unsigned a, unsigned b) {
    if (countBits(a) == countBits(b))
        return true;

    return false;
}

int main () {
    unsigned a, b;

    std::cin >> a >> b;

    std::cout << std::boolalpha;
    std::cout << isPermutation(a, b) << '\n';
}