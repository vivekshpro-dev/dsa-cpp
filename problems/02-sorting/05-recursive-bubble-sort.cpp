# include <iostream>
# include <vector>
# include <utility>    // for swap
// Sort the array in ascending order
// Recursive Bubble Sort

void recursiveBubbleSort(std::vector<int>& nums, int n) {
    // stop if the current part has at most one element
    if (n <= 1) {
        return;
    }

    // check if any elements are swapped in this pass
    bool swapped = false;

    // move the largest element to the end of the current part
    for (int i = 0; i < n - 1; i++) {
        if (nums[i] > nums[i + 1]) {
            std::swap(nums[i], nums[i + 1]);
            swapped = true;
        }
    }

    // stop if the current part is already sorted
    if (!swapped) {
        return;
    }

    // sort the remaining part using recursion
    recursiveBubbleSort(nums, n - 1);
}

// Time Complexity: O(n^2) in average and worst case, O(n) if already sorted
// Space Complexity: O(n) in worst case, recursion stack for n calls

int main(){
    std::vector<int> arr = {13, 46, 24, 52, 20, 9};
    int n = arr.size();
    recursiveBubbleSort(arr, n);

    // Printing the sorted array
    std::cout << "The sorted array is: [";
    for (int i = 0; i < arr.size(); i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << "]" << std::endl;

    return 0;
}
