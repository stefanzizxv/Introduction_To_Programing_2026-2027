#include <iostream>

const int MAX_SIZE = 100;

void swap(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}

void selectionSort(int arr[], int length) {
    for (int i = 0; i < length - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; j < length; j++) {
            if (arr[j] < arr[minIndex]) 
                minIndex = j;
        }

        if (i != minIndex) {
            swap(arr[i], arr[minIndex]);
        }
    }
}

void readArray (int arr[], int length) {
    std::cout << "Enter " << length << " elements: ";
    for (int i = 0; i < length; i++)
        std::cin >> arr[i];
}

bool isValid(int length) {
    if (length <= 0 || length > MAX_SIZE)
        return false;

    return true;
}

void printArray(int arr[], int length) {
    for (int i = 0; i < length; i++) 
        std::cout << arr[i] << ' ';
    std::cout << std::endl;
}

void squareArr(int arr[], int length) {
    for (int i = 0; i < length; i++) 
        arr[i] = arr[i] * arr[i];

    selectionSort(arr, length);
}

int main () {

    int arr[MAX_SIZE], length;

    std::cout << "Enter the number of elements: ";
    std::cin >> length;

    if (!isValid(length))
        return -1;

    readArray(arr, length);

    printArray(arr, length);

    squareArr(arr, length);
    
    printArray(arr, length);

}