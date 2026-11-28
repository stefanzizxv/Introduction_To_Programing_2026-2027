#include <iostream>

int findElement(const int arr[], int length) {
    for (int i = length - 1; i > 0; i--) {
        if (2 * arr[i] > arr[i - 1] + arr[i + 1])
            return i;
    }

    return -1;
}

int main () {

    int a[6] = {2, 3, 17, 8, 1, 9};
    std::cout << findElement(a, 6) << std::endl;

    int b[6] = {1, 1, 1, 1, 1, 1};
    std::cout << findElement(b, 6) << std::endl;

}