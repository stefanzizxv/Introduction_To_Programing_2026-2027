#include <iostream>

void swap (int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}


int moveEvenToFront (int arr[], int size) {

    int k = 0;

    for (int i = 0; i < size; i++) {
        if (arr[i] % 2 == 0) {
            swap(arr[i], arr[k]);

            k++;
        }
    }

    return k;
}

void sortRange(int arr[], int from, int to, bool ascending) {
    for (int i = from; i < to; i++) {

        for (int j = i + 1; j <= to; j++) {

            if (ascending && arr[i] > arr[j])
                swap(arr[i], arr[j]);

            else if (!ascending && arr[i] < arr[j])
                swap(arr[i], arr[j]);

        }
    }
}

void evenOddSort (int arr[], int size) {

    int k = moveEvenToFront(arr, size);

    sortRange(arr, 0, k - 1, true);

    sortRange(arr, k, size - 1, false);

}



int main() {



}