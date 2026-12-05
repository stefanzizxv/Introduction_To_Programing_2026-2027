#include <iostream>

void isEven(unsigned n) {
    if ((n & 1u) == 0)
        std::cout << "Even\n";
    else    
        std::cout << "Odd\n";
}

unsigned powerOfTwo(unsigned k) {
    return (1u << k);
}
 
int main () {

    unsigned n, k; 
    std::cout << "Enter n and k: ";
    std::cin >> n >> k;

    isEven(n);

    std::cout << powerOfTwo(k) << std::endl;

}