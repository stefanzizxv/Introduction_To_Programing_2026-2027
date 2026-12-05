#include <iostream>

void swapValues (int* a, int* b) {
    if (a == nullptr || b == nullptr) return;
    int t = *a;
    *a = *b;
    *b = t;
}

int main () {
    int x, y;

    std::cout << "Enter x and y: ";
    std::cin >> x >> y;

    int* a = &x;
    int* b = &y;

    swapValues(a, b);

    std::cout << x << ' ' << y << '\n';

}   