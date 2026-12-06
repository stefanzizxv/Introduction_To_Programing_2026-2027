#include <iostream>

int getAt (const int* arr, int index) {
    return *(arr + index);
}


int main () {
    const int MAX_SIZE = 100;

    int arr[MAX_SIZE], size, index;
    std::cin >> size;

    int* ptr = nullptr;
    ptr = arr;

    for (int i = 0; i < size; i++)
        std::cin >> *(ptr + i);

    std::cin >> index;

    std::cout << getAt(ptr, index) << std::endl;

} 