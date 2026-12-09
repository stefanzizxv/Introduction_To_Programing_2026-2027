#include <iostream>

int charToDigit (char c) {
    if (c >= '0' && c <= '9')
        return c - '0';

    if (c >= 'A' && c <= 'Z') 
        return c - 'A' + 10;

    if (c >= 'a' && c <= 'z')
        return c - 'a' + 10; 

    return -1;
}

char digitToChar (int d) {
    if (d >= 0 && d <= 9)
        return '0' + d;

    return 'A' + (d - 10);
}

void increment (char digits[], int& size, int K) {
    int i = size - 1;

    while (i >= 0 && charToDigit(digits[i]) == K - 1) {
        digits[i] = '0';
        i--;
    }

    if (i >= 0) {
        digits[i] = digitToChar(charToDigit(digits[i]) + 1);
    } else {
        for (int j = size; j > 0; j--) 
            digits[j] = digits[j - 1];

        digits[0] = '1';
        size++;
    }
}

void decrement (char digits[], int& size, int K) {
    int i = size - 1;

    while (charToDigit(digits[i]) == 0) {
        digits[i] = digitToChar(K - 1);
        i--;
    }

    digits[i] = digitToChar(charToDigit(digits[i]) - 1);

    while (size > 1 && digits[0] == '0') {
        for (int j = 0; j < size; j++)
            digits[j] = digits[j + 1];

        size--;
    }
}

int main () {
    const int MAX_SIZE = 100;

    int K, size, size1, size2;
    std::cin >> K >> size;

    size1 = size;
    size2 = size;

    char digits[MAX_SIZE], digitsPlus[MAX_SIZE], digitsMinus[MAX_SIZE];

    for (int i = 0; i < size; i++) 
        std::cin >> digits[i]; 

    for (int i = 0; i < size; i++) 
        digitsPlus[i] = digits[i];

    for (int i = 0; i < size; i++) 
        digitsMinus[i] = digits[i];
 

    increment(digitsPlus, size1, K);

    for (int i = 0; i < size1; i++) 
        std::cout << digitsPlus[i];
    std::cout << '\n';


    decrement(digitsMinus, size2, K);

    for (int i = 0; i < size2; i++) 
        std::cout << digitsMinus[i];
    std::cout << '\n';

}