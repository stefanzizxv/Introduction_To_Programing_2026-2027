#include <iostream>

const int MAX_SIZE = 100;

void readArray(int arr[], int size) {
    std::cout << "Enter " << size  << " elements: "; 
    for (int i = 0; i < size; i++)
        std::cin >> arr[i];
}

bool isValid(int size) {
    if (size <= 0 || size > MAX_SIZE)
        return false;
    
    return true;
}

int smallestMissing(const int arr[], int size) {
    for (int number = 0; number < size; number++) {
        bool found = false;

        for (int i = 0; i < size; i++) {
            if (arr[i] == number) {
                found = true;
                break;
            }
        }

        if (!found)
            return number;
    }

    return size + 1;
}

int main () {

    int arr[MAX_SIZE], size;

    std::cout << "Enter the amount of elements: ";
    std::cin >> size;

    if(!isValid(size))
        return -1;
    
    readArray(arr, size);

    std::cout << smallestMissing(arr, size) << std::endl;

}