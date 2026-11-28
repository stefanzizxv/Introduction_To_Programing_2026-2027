#include <iostream>

const int MAX_SIZE = 100;

void readArray(int arr[], int size) {
    std::cout << "Enter " << size << " elements: ";
    for (int i = 0; i < size; i++) 
        std::cin >> arr[i];
}

bool isValid(int size) {
    if (size <= 0 || size > MAX_SIZE)
        return false;

    return true;
}

int abs(int a) {
    int absoluteValue = a < 0 ? -a : a;

    return absoluteValue;
}

int avg(const int arr[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) 
        sum += arr[i];
    
    int average = sum / size;

    return average;
}

int closestTo (const int arr[], int size) {

    int closest = arr[0];
    double average = avg(arr, size);

    double minDIff = abs(arr[0] - average);

    for (int i = 1; i < size; i++) {
        double diff = abs(arr[i] - average);

        if (diff < minDIff) {
            minDIff = diff;
            closest = arr[i];
        }
    }

    return closest;
}

int findMinMax (const int arr[], int size, int&minValue, int&maxValue) {
    minValue = arr[0];
    maxValue = arr[0];

    for (int i = 0; i < size; i++) {
        if(arr[i] < minValue)
            minValue = arr[i];

        if(arr[i] > maxValue)
            maxValue = arr[i];
    }

    return closestTo(arr, size);
}

int main() {

    int arr[MAX_SIZE], size, minValue, maxValue;

    std::cout << "Enter the number of elements: ";
    std::cin >> size;

    if (!isValid(size))
        return -1;

    readArray(arr, size);

    int closest = findMinMax(arr, size, minValue, maxValue);

    std::cout << "Min: " << minValue << std::endl;
    std::cout << "Max: " << maxValue << std::endl;
    std::cout << "Closest to average: " << closest << std::endl;

}