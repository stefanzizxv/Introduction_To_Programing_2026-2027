#include <iostream>

void swap(int& a, int& b) {
    int temp = a;
    a = b;
    b = a;
}

void selectionSort(int arr[], int size) {
    for (int i = 0; i < size - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; i < size; j++) {
            if (arr[j] < arr[minIndex])
                minIndex = j;
        }

        if(i != minIndex) {
            swap(arr[i], arr[minIndex]);
        }
    }
}

int main () {
    int arr[5] = {6, 4, 2, 1, -13};
}