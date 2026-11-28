#include <iostream>

const int MAX_SIZE = 50;

void readArray(int arr[], int size) {
    std::cout << "Enter " << size << " elements: ";
    for (int i = 0; i < size; i++) 
        std::cin >> arr[i];
}

bool isValid(int size) {
    if (size <= 0 || size > MAX_SIZE)
        return false;
    
    return true;
}

bool isSortedAscending (int arr[], int size) {
    for (int i = 0; i < size - 1; i++) {
        if (arr[i] > arr[i + 1]) {
            return false;
        }
    }

    return true;
}

bool isStrictlyDecreasing (int arr[], int size) {
    for (int i = 0; i < size - 1; i++) {
        if (arr[i] <= arr[i + 1])
            return false;
    }

    return true;
}

int main() {

    int arr[MAX_SIZE], size;

    std::cout << "Enter the number of elements: ";
    std::cin >> size;

    if (!isValid(size)) 
        return -1;
    
    readArray(arr, size);


    if (isStrictlyDecreasing(arr, size))
        std::cout << "The series is monotonically decreasing.\n";
    else 
        std::cout << "The series is not monotonically decreasing\n";
    
}