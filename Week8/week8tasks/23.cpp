#include <iostream>

bool isByteSubset (unsigned a, unsigned b) {
    int len = 0;
    for (int i = b; i > 0; i>>=1) 
        len++;

    unsigned long long mask = (1ull << len) - 1;

    while (a > b) {
        if ((a & mask) == b) {
            return true;
        }

        a >>= 1;
    }

    return false;
}

int main () {
    unsigned a, b;
    std::cin >> a >> b;

    std::cout << std::boolalpha;

    std::cout << isByteSubset(a, b) << std::endl;

}