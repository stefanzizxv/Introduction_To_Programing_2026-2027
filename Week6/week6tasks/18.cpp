#include <iostream>

const int MAX_SIZE = 20;

void readArray(int arr[], int size) {
    std::cout << "Enter " << size << " elements: ";
    for (int i = 0; i < size; i++)
        std::cin >> arr[i];
}

int findMissing (const int arr[], int size) {

    int sum = 0;

    for (int i = 0; i < size; i++)
        sum += arr[i];

    int expectedSum = (size * (size + 1)) / 2;

    return expectedSum - sum;

}

int main () {

    int arr[MAX_SIZE];

    readArray(arr, MAX_SIZE);

    std::cout << findMissing(arr, MAX_SIZE) << std::endl;

}