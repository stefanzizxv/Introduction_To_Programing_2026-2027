#include <iostream>

void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++)
        std::cout << arr[i] << ' ';
    
    std::cout << std::endl;
}

void swap(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}

void reverseRange(int arr[], int size, int from, int to) {
    if (from < 0 || to >= size || from > to)
        return;

    while (from < to) {
        swap(arr[from], arr[to]);
        from++;
        to--;
    }
}

void reverse(int arr[], int size) {
    reverseRange(arr, size, 0, size - 1);
}

void reverseFirstN(int arr[], int size, int n) {
    reverseRange(arr, size, 0, n - 1);
}

int main() {

    int arr1[8] = {4, 5, 6, 7, 8, 9, 0, 1};
    int arr2[7] = {1, 2, 3, 4, 5, 6, 7};
    int arr3[3] = {1, 2, 3};
    
    reverseRange(arr1, 8, 2, 5);
    printArray(arr1, 8);

    reverseFirstN(arr2, 7, 4);
    printArray(arr2, 7);

    reverse(arr3, 3);
    printArray(arr3, 3);

}