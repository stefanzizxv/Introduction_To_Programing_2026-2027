#include <iostream>

unsigned encode (unsigned number, unsigned key) {
    return number ^ key;
}

unsigned decode (unsigned code, unsigned key) {
    return code ^ key;
}

int main () {
    unsigned number, key;
    std::cin >> number >> key;

    unsigned code = encode(number, key);
    std::cout << "Code: " << code << '\n';
    std::cout << "Decoded: " << decode(code, key) << '\n';
}