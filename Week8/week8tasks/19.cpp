#include <iostream>

void swapPtr(int** pa, int** pb) {
    int* tmp = *pa;
    *pa = *pb;
    *pb = tmp;
}

int main () {
    int a = 1, b = 2;
    int* pa = &a;
    int* pb = &b;

    swapPtr(&pa, &pb);

    std::cout << *pa << ' ' << *pb << '\n';
    std::cout << a << ' ' << b << '\n';
}