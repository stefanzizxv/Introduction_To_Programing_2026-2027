#include <iostream>

void printSubset(const int arr[], int size, unsigned mask) {
    std::cout << '[';
    bool isFirst = true;
    
    for (int i = 0; i < size; i++) {
        if (mask & (1u << i)) {
            if (!isFirst) {
                std::cout << ", ";
            }
            std::cout << arr[i];
            isFirst = false;
        }
    }

    std::cout << ']';
}

void printAllSubsets (const int arr[], int size) {

    unsigned subsetsCount = (1u << size);

    for (int mask = 0; mask < subsetsCount; mask++) {
        if (mask != 0) {
            std::cout << ", ";
        }

        printSubset(arr, size, mask);
    }

}

int main () {
    const int MAX_SIZE = 100;

    int arr[MAX_SIZE], size;

    std::cin >> size;
    for (int i = 0; i < size; i++) {
        std::cin >> arr[i];
    }

    printAllSubsets(arr, size);
    std::cout << '\n';
}