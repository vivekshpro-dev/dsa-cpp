#include <iostream>

/*
    Demonstrates:
    - Taking input in array
    - Array traversal
    - Passing array to functions
    - Modifying array elements
    - Time & space complexity intuition

*/

// Time Complexity: O(n)
// Space Complexity: O(1)
void inputArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        std::cin >> arr[i];
    }
}

// Time Complexity: O(n)
// Space Complexity: O(1)
void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << "\n";
}

// Time Complexity: O(n)
// Space Complexity: O(1)

// Array elements are modified because 
// arrays are passed by reference by default
void incrementArrayElements(int arr[], int size, int n) {
    for (int i = 0; i < size; i++) {
        arr[i] = arr[i] + n;
    }
}

// Time Complexity: O(n)
// Space Complexity: O(1)
int findSum(int arr[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return sum;
}

int main() {

    int size;
    std::cout << "Enter size of array: ";
    std::cin >> size;

    int arr[100];   

    std::cout << "Enter array elements:\n";
    inputArray(arr, size);

    std::cout << "Original array:\n";
    printArray(arr, size);

    incrementArrayElements(arr, size, 10);
    std::cout << "After incrementing elements by n:\n";
    printArray(arr, size);

    int totalSum = findSum(arr, size);
    std::cout << "Sum of array elements = " << totalSum << "\n";

    return 0;
}