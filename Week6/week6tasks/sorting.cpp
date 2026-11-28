#include <iostream>

void swap(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}

void printArray(const int arr[], int n) {
    for (int i = 0; i < n; i++) 
        std::cout << arr[i] << ' ';

    std::cout << std::endl;
}

void bubbleSort(int arr[], int n) { 

    bool swapped = false;

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
                swapped = true;
            }
        }

        if (!swapped)
            break;
    }
}

void selectionSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex])
                minIndex = j;
        }
        if (minIndex != i) 
            swap(arr[i], arr[minIndex]);
    }
}

void insetionSort(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int current = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > current) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = current;
    }
}

int binarySearch(const int arr[], int n, int x) {
    int left = 0;
    int right = n - 1;
    while(left <= right) {
        int mid = left + (right - left) / 2;
        if(arr[mid] == x) 
            return mid;
        else if (arr[mid] < x)
            left = mid + 1;
        else
            right = mid  - 1;
    }

    return -1;
}

int lowerBound(const int arr[], int n, int x) {
    int left = 0;
    int right = n;
    while (left < right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] < x)
            left = mid + 1;
        else    
            right = mid;
    }

    return left;
}

int upperBound (const int arr[], int n,  int x) {
    int left = 0;
    int right = n;
    while (left < right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] <= x)
            left = mid + 1;
        else    
            right = mid;
    }

    return left;
}

int main () {

    int arr1[5] = {2, 3, 1, 5, 4};
    int arr2[5] = {2, 3, 1, 5, 4};
    int arr3[5] = {2, 3, 1, 5, 4};

    printArray(arr1, 5);
    bubbleSort(arr1, 5);
    printArray(arr1, 5);

    printArray(arr2, 5);
    selectionSort(arr2, 5);
    printArray(arr2, 5);

    printArray(arr3, 5);
    bubbleSort(arr3, 5);
    printArray(arr3, 5);

}