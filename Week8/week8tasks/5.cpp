#include <iostream>

void minMax(int a, int b, int c, int* outMin, int* outMax) {
    if (outMin == nullptr || outMax == nullptr) return;

    int min = a;
    if (b < a) min = b;
    if (c < a) min = c;
    *outMin = min;

    int max = a;
    if(b > a) max = b;
    if (c > a) max = c;
    *outMax = max;
}

int main () {

    int a = 5, b = -2, c = 9, max, min;

    int* outMin = nullptr;
    int* outMax = nullptr;

    outMin = &min;
    outMax = &max;

    minMax(a, b, c, outMin, outMax);

    std::cout << "Min: " << min << '\n';
    std::cout << "Max: " << max << '\n';

}