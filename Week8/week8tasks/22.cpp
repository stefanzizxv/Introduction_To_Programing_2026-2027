#include <iostream>

const int MAX_DIGITS = 64;

int charToDigit (char c) {
    if (c >= '0' && c <= '9') return c - '0';
    if (c >= 'A' && c <= 'Z') return c - 'A' + 10;
    if (c >= 'a' && c <= 'z') return c - 'a' + 10;

    return -1;
}

char digitToChar (int d) {
    if (d >= 0 && d <= 9) 
        return d + '0';

    return d + 'A' - 10;
}

void sumInK(int K, const char* num1, int size1, const char* num2, int size2, char* result, int& size3) {
    
    int i = size1 - 1;
    int j = size2 - 1;
    int carry = 0;
    size3 = 0;

    while (i >= 0 || j >= 0 || carry > 0) {

        int sum = carry;

        if (i >= 0) {
            sum += charToDigit(num1[i]);
            i--;
        }

        if (j >= 0) {
            sum += charToDigit(num2[j]);
            j--;
        }

        result[size3++] = digitToChar(sum % K);

        carry = sum / K;
    }

    for (int s = 0; s < size3 / 2; s++) {
        char temp = result[s];
        result[s] = result[size3 - 1 - s];
        result[size3 - 1 - s] = temp;
    }

}

void printNum(char* num, int size) {
    for (int i = 0; i < size; i++) 
        std::cout << num[i];
    std::cout << '\n';
}



int main () {
    int K, size1, size2, size3;
    char num1[MAX_DIGITS], num2[MAX_DIGITS], result[MAX_DIGITS];

    std::cin >> K >> size1;
    for (int i = 0; i < size1; i++) {
        std::cin >> num1[i];
    }

    std::cin >> size2;
    for (int i = 0; i < size2; i++) {
        std::cin >> num2[i];
    }

    sumInK(K, num1, size1, num2, size2, result, size3);

    printNum(result, size3);

}