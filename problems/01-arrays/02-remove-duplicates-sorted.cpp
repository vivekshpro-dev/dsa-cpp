# include <iostream>
# include <vector>

// Remove Duplicate Elements From Array
// Slow-Fast Two Pointers

int removeDuplicates(std::vector<int> & arr){
    // If array is empty, return 0 directly
    if (arr.empty()) return 0;

    // Pointer for the position of last unique element
    int i = 0;

    // Traverse the array starting from the second element
    for (int j = 1; j < arr.size(); j++) {
        // If current element is different from last unique element
        if (arr[j] != arr[i]) {
            // Move pointer for unique element forward
            i++;
            // Place the new unique element at the next position
            arr[i] = arr[j];
        }
    }
    // i is index of last unique element, count = i + 1
    return i + 1;
}

// Time Complexity: O(n), we traverse the entire original array once
// Space Complexity: O(1), constant additonal space is used to check unique elements

int main() {
    std::vector <int> arr = {0, 0, 1, 1, 1, 2, 2, 3, 3, 4};
    int k = removeDuplicates(arr);
    std::cout << "Unique count = " << k << "\n";
    std::cout << "Array after removing duplicates: ";
    for (int x = 0; x < k; x++) {
        std::cout << arr[x] << " ";
    }

    return 0;
}

// Time Complexity : O(n) , n is size of array
// Space Complexity: O(1), as we are using a constant