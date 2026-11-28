#include <iostream>

int analyzeArray (const int arr[], int length) {

    if (length <= 0) {
        return -1;
    }

    int total = 0;
    for (int i = 0; i < length; i++) 
        total += arr[i];
    
        int leftSum = 0;

        for (int i = 0; i < length - 1; i++) {
            leftSum += arr[i];

            if (leftSum == total - leftSum) {
                return 1;
            }
        }

        return 0;
}

int main () {

    int a[5] = {1, 3, 0, 0, 4};

    std::cout << analyzeArray(a, 5) << std::endl;

    int b[6] = {1, 6, 1, 0, 5, 199};

    std::cout << analyzeArray(b, 6) << std::endl;

}