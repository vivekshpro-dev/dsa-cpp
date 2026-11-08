#include <iostream>

/*
    Demonstrates:
    - What a pointer is
    - Address-of (&) operator
    - Dereference (*) operator
    - Pointer with variables
    - Pointer with arrays
    - Modifying value using pointer
*/

// Time Complexity: O(1)
// Space Complexity: O(1)
void variablePointerDemo() {
    int x = 10;
    int* ptr = &x;

    std::cout << "Value of x: " << x << "\n";
    std::cout << "Address of x: " << &x << "\n";
    std::cout << "Pointer ptr stores address: " << ptr << "\n";
    std::cout << "Value pointed by ptr: " << *ptr << "\n";

    // Modify value using pointer
    *ptr = 20;
    std::cout << "Value of x after modification: " << x << "\n";
}

// Time Complexity: O(n)
// Space Complexity: O(1)
//
// Array name behaves like a pointer to first element
void arrayPointerDemo(int arr[], int size) {
    std::cout << "Array elements using pointer:\n";
    for (int i = 0; i < size; i++) {
        std::cout << *(arr + i) << " ";
    }
    std::cout << "\n";
}

// Time Complexity: O(1)
// Space Complexity: O(1)
//
// Demonstrates pass by reference using pointer
void incrementUsingPointer(int* value) {
    *value = *value + 1;
}

int main() {

    std::cout << "---- Variable Pointer Demo ----\n";
    variablePointerDemo();

    std::cout << "\n---- Array Pointer Demo ----\n";
    int numbers[5] = {1, 2, 3, 4, 5};
    arrayPointerDemo(numbers, 5);

    std::cout << "\n---- Pass by Reference using Pointer ----\n";
    int num = 10;
    std::cout << "Before increment: " << num << "\n";
    incrementUsingPointer(&num);
    std::cout << "After increment: " << num << "\n";

    return 0;
}
