#include <iostream>

int findSingle (const int arr[], int n) {
    int result = 0;
    for (int i = 0; i < n; i++)
        result ^= arr[i];

    return result;
}

int main () {
    const int MAX_SIZE = 1000;

    int n, arr[MAX_SIZE];
    std::cin >> n;

    for (int i = 0; i < n; i++) 
        std::cin >> arr[i];

    std::cout << "=================\n";
    std::cout << findSingle(arr, n) << '\n';
}