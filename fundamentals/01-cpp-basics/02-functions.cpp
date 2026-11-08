#include <iostream>

/*
    Demonstrates:
    - Void vs non-void functions
    - Functions with and without parameters
    - Pass by value
    - Pass by reference
*/

// Time Complexity: O(1)
// Space Complexity: O(1)
void printWelcomeMessage() {
    std::cout << "Welcome to C++ Functions \n";
}

// Time Complexity: O(1)
// Space Complexity: O(1)
void printSum(int a, int b) {
    std::cout << "Sum = " << (a + b) << "\n";
}

// Time Complexity: O(1)
// Space Complexity: O(1)
int multiplyWithoutParameters() {
    int x = 3, y = 4;
    return x * y;
}

// Time Complexity: O(1)
// Space Complexity: O(1)
int multiplyWithParameters(int a, int b) {
    return a * b;
}

// Pass by VALUE (original variable is NOT modified)
// Time Complexity: O(1)
// Space Complexity: O(1)
void incrementByValue(int x) {
    x = x + 1;
}

// Pass by REFERENCE (original variable IS modified)
// Time Complexity: O(1)
// Space Complexity: O(1)
void incrementByReference(int &x) {
    x = x + 1;
}

int main() {

    printWelcomeMessage();

    printSum(5, 7);

    int product1 = multiplyWithoutParameters();
    std::cout << "Product (without parameters) = " << product1 << "\n";

    int product2 = multiplyWithParameters(6, 8);
    std::cout << "Product (with parameters) = " << product2 << "\n";

    int value = 10;

    incrementByValue(value);
    std::cout << "After pass by value, value = " << value << "\n";

    incrementByReference(value);
    std::cout << "After pass by reference, value = " << value << "\n";

    return 0;
}
