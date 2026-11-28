#include <iostream>

int indexOf(const int arr[], int size, int x) {

    for (int i = 0; i < size; i++) {
        if (arr[i] == x) {
            return i;
        }
    } 

    return -1;
}

bool allDistinct(const int arr[], int size) {
    for (int i = 0; i < size - 1; i++) {
        int current = arr[i];
        for (int j = i + 1; j < size; j++) {
            if (arr[i] == arr[j])
                return false;
        }
    }

    return true;
}

int firstRepeatedIndex(const int arr[], int size) {

     for (int j = 1; j < size - 1; j++) {
        for (int i = 0; i < j; i++) {
            if (arr[i] == arr[j]) {
                return i;
            }
        }
    }

    return -1;
}

int main() {

    int arr[5] = {1, 2, 3, 4, 5};
    int arr1[7] = {1, 2, 3, 2, 4, 3, 1};

    std::cout << std::boolalpha;

    std::cout << allDistinct(arr, 3) << std::endl;
    std::cout << allDistinct(arr1, 7) << std::endl;

    std::cout << firstRepeatedIndex(arr, 3) << std::endl;
    std::cout << firstRepeatedIndex(arr1, 7) << std::endl;

}