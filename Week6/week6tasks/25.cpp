#include <iostream>

const int MAX_SIZE = 100;

void swap (int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}

int findIndex(const int arr[], int length) {
    
    int sorted[MAX_SIZE];

    for (int i = 0; i < length; i++) 
        sorted[i] = arr[i];

    for (int i = 0; i < length - 1; i++) {
        for (int j = i + 1; j < length; j++) {
            if (sorted[i] < sorted[j])
                swap(sorted[i], sorted[j]);
        }
    }

    int result = 0;

    for (int i = 0; i < length; i++) {
        if (sorted[i] >= i + 1)
            result = i + 1;
    }

    return result;
}

int main () {

    int arr[] = {3, 0, 6, 1, 5};

    std::cout << findIndex(arr, 5) << std::endl;

}