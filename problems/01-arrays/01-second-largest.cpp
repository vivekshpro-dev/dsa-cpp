# include <iostream>
# include <climits>        // for INT_MIN

// Find the second largest element in the array

int secondLargest(int *arr, int size) {
    // Edge case: if the array has fewer than 2 elements
    if (size < 2)
        return -1;

    int large = INT_MIN;                  // Minimum limit of int data type (-2147483648)
    int second_large = INT_MIN;   
    bool foundSecond = false;           

    // Loop through the array to find the second largest element
    for (int i = 0; i < size; i++) {
        // Update the largest and second largest values
        if (arr[i] > large) {
            second_large = large;
            large = arr[i];
        } 
        else if (arr[i] > second_large && arr[i] != large) {
            if (!foundSecond || arr[i] > second_large)
            {
                second_large = arr[i];
                foundSecond = true;
            }
        }    
    }
    return foundSecond ? second_large : -1;     // Return the second largest element
}

// Time Complexity: O(n), we do linear traversals in array
// Space Complexity: O(1), as we are using a constant

int main() {
    // Array of elements
    int arr[] = {10, 10, 10, 10, 10, 10};  

    // Calculate the size of the array
    int size = sizeof(arr) / sizeof(arr[0]);

    // Find the second largest element
    int sL = secondLargest(arr, size);

    // Output the result
    std::cout << "Second largest is " << sL << "\n";

    return 0;
}

    