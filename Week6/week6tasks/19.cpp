#include <iostream>

void swap(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}

void selectionSort(int arr[], int size) {
    
    for (int i = 0; i < size - 1; i++) {

        int minIndex = i;

        for (int j = i + 1; j < size; j++){
            if (arr[j] < arr[minIndex])
                minIndex = j;
        }

        if (minIndex != i)
            swap(arr[i], arr[minIndex]);
    }

}

int maxCandies(int prices[], int size, int k) {

    selectionSort(prices, size);

    int count = 0;

    for (int i = 0; i < size && prices[i] <= k; i++) {
        k -= prices[i];
        count++;
    }

    return count;
}

int main() {

    int prices[] = {5, 1, 3, 10, 2}, k = 7;

    std::cout << maxCandies(prices, 5, k) << std::endl;

    for (int i = 0; i < 5; i++)
        std::cout << prices[i] << ' ';

    std::cout << std::endl;
}