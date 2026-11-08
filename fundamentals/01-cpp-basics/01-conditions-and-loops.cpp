#include <iostream>

/*
    NOTE:
    This file is for C++ basics + time complexity intuition.

    Demonstrates:
    - if-else conditions
    - switch-case
    - for, while, do-while loops

*/

void ifElseStatements() {
    int age;
    std::cout << "Enter Age: ";
    std::cin >> age;
    
    if (age > 0 && age < 18){
    std::cout << "You are Not an Adult\n";
    } else if (age >= 18 && age <= 100){
    std::cout << "You are an Adult\n";
    } else{
    std::cout << "Invalid Age\n";
    }
}

/*
    Time Complexity for above code : O(1)
    Space Complexity for above code : O(1)

    Reason:
    - Constant number of comparisons
    - No loops
*/

void switchCaseStatements() {
    int day;
    std::cout << "Enter Day (1-7): ";
    std::cin >> day;
    
    switch (day) {
        case 1: std::cout << "Monday\n"; break;
        case 2: std::cout << "Tuesday\n"; break;
        case 3: std::cout << "Wednesday\n"; break;
        case 4: std::cout << "Thursday\n"; break;
        case 5: std::cout << "Friday\n"; break;
        case 6: std::cout << "Saturday\n"; break;
        case 7: std::cout << "Sunday\n"; break;
        default: std::cout << "Invalid Input\n";
    }
}

/*
    Time Complexity for above code : O(1)
    Space Complexity for above code : O(1)

    Reason:
    - switch checks fixed number of cases (1–7)
*/

void forLoop() {
    int num;
    std::cout << "Enter Number: ";
    std::cin >> num;
    
    for (int i = 1; i <= num; i++) {
        std::cout << i << "\n";
    }
}

/*
    Time Complexity for above code : O(n)
    Space Complexity for above code : O(1)

    Reason:
    - Loop runs n times
    - No extra memory used
*/

void whileLoop() {
    int num;
    std::cout << "Enter Number: ";
    std::cin >> num;
    
    while (num > 0) {
        std::cout << num << "\n";
        num--;
    }
}

/*
    Time Complexity for above code : O(n)
    Space Complexity for above code : O(1)

    Reason:
    - while loop runs n times
*/

void doWhileLoop() {
    int num;
    std::cout << "Enter Number: ";
    std::cin >> num;
    
    // Intentional false condition to show do-while behavior
    do {
        std::cout << num << "\n";
        num++;
    } while (num < 0);
}

/*
    Time Complexity for above code : O(1)
    Space Complexity for above code : O(1)

    Reason:
    - Condition is intentionally false
    - Loop executes exactly once
    - Demonstrates do-while executes at least once
*/

int main() {
    ifElseStatements();
    switchCaseStatements();

    forLoop();
    whileLoop();
    doWhileLoop();

    return 0;
}
