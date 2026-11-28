#include <iostream>

int indexOf(const int arr[], int n, int x) {

    int foundIndex = -1;

    for (int i = 0; i < n; i++) {
        if (arr[i] == x) {
            foundIndex = i;
            break;
        }
    }

    return foundIndex;
}

int lastIndexOf(const int arr[], int n, int x) {
    
    int foundIndex = -1;

    for (int i = 0; i < n; i++) {
        if (arr[i] == x)
            foundIndex = i;
    }

    return foundIndex;
}

int countOf (const int arr[], int n, int x) {
    
    int count = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] == x)
            count++;
    }

    return count;
}

bool contains (const int arr[], int n, int x) {

    for (int i = 0; i < n; i++) {
        if (arr[i] == x)
            return true;
    }

    return false;
}

int main() {

    int arr1[5] = {4, 7, 1, 7, 3};
    int arr2[5] = {4, 7, 1, 7, 3};


    std::cout << std::boolalpha;
    std::cout << indexOf(arr1, 5, 7) << std::endl;
    std::cout << lastIndexOf(arr1, 5, 7) << std::endl;
    std::cout << countOf(arr1, 5, 7) << std::endl;
    std::cout << contains(arr1, 5, 7) << std::endl;
    
    std::cout << std::endl;

    std::cout << indexOf(arr1, 5, 5) << std::endl;
    std::cout << lastIndexOf(arr1, 5, 5) << std::endl;
    std::cout << countOf(arr1, 5, 5) << std::endl;
    std::cout << contains(arr1, 5, 5) << std::endl;

}