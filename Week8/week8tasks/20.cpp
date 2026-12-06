#include <iostream>

int charToDigit(char c) {
    if (c >= '0' && c <= '9') return c - '0';
    if (c >= 'A' && c <= 'Z') return c - 'A' + 10;
    if (c >= 'a' && c <= 'z') return c - 'a' + 10;

    return -1;
}

int digitToChar(int d) {
    if (d >= 0 && d <= 9) return '0' + d;
    return 'A' + (d - 10);
}

int fromDecimal (unsigned long long num, int base, char result[]) {
    int size = 0;
    while (num > 0) {
        result[size++] = digitToChar(num % base);
        num /= base;
    }

    for (int i = 0; i < size / 2; i++) {
        int tmp = result[i];
        result[i] = result[size - 1 - i];
        result[size - 1 - i] = tmp;
    }

    return size;
}

int toDecimal (const char num[], int size, int base) { 
    long long result = 0;
    for (int i = 0; i < size; i++) {
        int d = charToDigit(num[i]);
        if (d < 0 || d >= base) return -1;
        result = result * base + d;
    }

    return result;
}

bool convertFromAnyBase(const char fromNum[], size_t fromSize, char toNum[], size_t& toSize, unsigned fromBase, unsigned toBase) {
    unsigned long long temp = toDecimal(fromNum, fromSize, fromBase);
    
    if (temp == -1)
        return false;
    
    toSize = fromDecimal(temp, toBase, toNum);

    return true;
}

int main () {
    const int MAX_DIGITS = 64;

    char fromNum[MAX_DIGITS], toNum[MAX_DIGITS];
    size_t fromSize, toSize;
    unsigned fromBase, toBase;
    
    std::cin >> fromBase >> toBase >> fromSize;
    for (int i = 0; i < fromSize; i++) {
        std::cin >> fromNum[i];
    }

    if (convertFromAnyBase(fromNum, fromSize, toNum, toSize, fromBase, toBase)) {
        for (int i = 0; i < toSize; i++)
            std::cout << toNum[i];
        std::cout << '\n';
    } else {
        std::cout << std::boolalpha;
        return convertFromAnyBase(fromNum, fromSize, toNum, toSize, fromBase, toBase);
    }
}