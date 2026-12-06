#include <iostream>

const int MAX_DIGITS = 64;

int charToDigit(char c) {
    if (c >= '0' && c <= '9') return c - '0';
    if (c >= 'A' && c <= 'Z') return c - 'A' + 10;
    if (c >= 'a' && c <= 'z') return c - 'a' + 10;
    return -1;
}

long long toDecimal(const char digits[], int size, int base) {
    long long result = 0;
    for (int i = 0; i < size; i++) {
        int d = charToDigit(digits[i]);
        if (d < 0 || d >= base){
            std::cout << "Invalid number!\n";
            return -1;
        }
        result = result * base + d; //Horner
    }

    return result;
}

int main () {

    char digits[MAX_DIGITS];
    int base, size;

    std::cin >> base >> size;

    if (size <= 0 || size > MAX_DIGITS)
        return -1;

    for (int i = 0; i < size; i++)
        std::cin >> digits[i];

    std::cout << toDecimal(digits, size, base) << '\n';

}