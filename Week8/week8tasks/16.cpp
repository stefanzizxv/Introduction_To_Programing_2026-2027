#include <iostream>

const int MAX_DIGITS = 64;

char digitToChar (int d) {
    if (d >= 0 && d <= 9)
        return '0' + d;

    return 'A' + (d - 10);
}

int fromDecimal (unsigned int num, unsigned int base, char result[]) {

    if (num == 0) {
        result[0] = '0';
        return 1;
    }

    int size = 0;
    while (num > 0) {
        result[size++] = digitToChar(num % base);
        num /= base;
    }

    for (int i = 0; i < size / 2; i++) {
        char tmp = result[i];
        result[i] = result[size - 1 - i];
        result[size - 1 - i] = tmp;
    }

    return size;
}

int main () {
    unsigned int num, K;

    std::cout << "Enter the number (in decimal) and the base: ";
    std::cin >> num >> K;

    if (K < 2 || K > 36)
        return -1;


    char result[MAX_DIGITS];
    int len = fromDecimal(num, K, result);

    for (int i = 0; i < len; i++)
        std::cout << result[i];
    std::cout << '\n';
}