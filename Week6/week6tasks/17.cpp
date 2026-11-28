#include <iostream>

const int MAX_SIZE = 100;

void readArray(int arr[], int size) {
    std::cout << "Enter " << size << " elements: ";
    for (int i = 0; i < size; i++) 
        std::cin >> arr[i];
}

bool isValid(int n) {
    if (n <= 0 || n > MAX_SIZE)
        return false;
    
    return true;
}

bool isPermutation(const int arr1[], const int arr2[], int size) {

    int counts[10] = {0};

    for (int i = 0; i < size; i++) 
        counts[arr1[i]]++;
    

    for (int i = 0; i < size; i++) 
        counts[arr2[i]]--;

    for (int i = 0; i < size; i++) {
        if (counts[i] != 0)
            return false;
    }

    return true;
}

int main () {

    int arr1[MAX_SIZE], arr2[MAX_SIZE], size;

    std::cout << "Enter the number of elements of the arrays: ";
    std::cin >> size;

    if (!isValid(size))
        return -1;

    readArray(arr1, size);

    readArray(arr2, size);

    std::cout << std::boolalpha;

    std::cout << isPermutation(arr1, arr2, size) << std::endl; 

}