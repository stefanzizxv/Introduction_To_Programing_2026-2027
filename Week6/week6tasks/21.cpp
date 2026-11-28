#include <iostream>

void printArray (int arr[], int size) {
    for (int i = 0; i < size; i++) {
        std::cout << arr[i] << ' ';
    }
    std::cout << std::endl;
}

bool contains (const int arr[], int size, int value) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == value)
            return true;
    }

    return false;
}

void addUnique(int result[], int& resultSize, int value) {
    if (!contains(result, resultSize, value)){
        result[resultSize] = value;
        resultSize++;
    }
        
}

void unionSet(const int A[], int sizeA,
              const int B[], int sizeB,
              int result[], int& resultSize) 
{

    resultSize = 0;

    for (int i = 0; i < sizeA; i++) 
        addUnique(result, resultSize, A[i]);

    for (int i = 0; i < sizeB; i++)
        addUnique(result, resultSize, B[i]);

}

void intersectionSet(const int A[], int sizeA,
              const int B[], int sizeB,
              int result[], int& resultSize) 
{

    resultSize = 0;

    for (int i = 0; i < sizeA; i++) {
        if (contains(B, sizeB, A[i]))
            addUnique(result, resultSize, A[i]);
    }
        

}

void DifferenceSet(const int A[], int sizeA,
              const int B[], int sizeB,
              int result[], int& resultSize) 
{

    resultSize = 0;

    for (int i = 0; i < sizeA; i++) {
        if (!contains(B, sizeB, A[i]))
            addUnique(result, resultSize, A[i]);
    }

}

int main () {

    int A[] = {2, 3, 4, 2, 5, 0, 4, 5};

    int B[] = {1, 2, 7, 7, 7, 3, -1};

    int sizeA = 8;

    int sizeB = 7;

    int result[1024];
    int resultSize;

    unionSet(A, sizeA, B, sizeB, result, resultSize);

    std::cout << "Union: ";
    printArray(result, resultSize);


    intersectionSet(A, sizeA, B, sizeB, result, resultSize);

    std::cout << "Intersection: ";
    printArray(result, resultSize);

    DifferenceSet(A, sizeA, B, sizeB, result, resultSize);
    
    std::cout << "Difference: ";
    printArray(result, resultSize);

}