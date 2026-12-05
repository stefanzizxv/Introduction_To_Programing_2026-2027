#include <iostream>

bool isPowerOfTwo(int n) {

    if (n == 0)
        return false;

    if ((n & (n - 1)) == 0) 
        return true;

    return false;
}

int main () {

    unsigned n;
    std::cin >> n;

    std::cout << std::boolalpha;

    std::cout << isPowerOfTwo(n) << std::endl;

}