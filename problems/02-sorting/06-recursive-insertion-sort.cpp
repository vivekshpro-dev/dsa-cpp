# include <iostream>
# include <vector>
// Sort the array in ascending order
// Recursive Insertion Sort

void recursiveInsertionSort(std::vector<int>& nums, int n) {
    // stop if the current part has at most one element
    if (n <= 1) {
        return;
    }

    // sort the first n - 1 elements using recursion
    recursiveInsertionSort(nums, n - 1);

    // current element to insert in the sorted part
    int current = nums[n - 1];

    // last index of the sorted part
    int j = n - 2;

    // shift larger elements one position to the right
    while (j >= 0 && nums[j] > current) {
        nums[j + 1] = nums[j];
        j--;
    }

    // place the current element at its correct position
    nums[j + 1] = current;
}

// Time Complexity: O(n^2) in average and worst case, O(n) if already sorted
// Space Complexity: O(n), recursion stack for n calls

int main(){
    std::vector<int> arr = {13, 46, 24, 52, 20, 9};
    int n = arr.size();
    recursiveInsertionSort(arr, n);

    // Printing the sorted array
    std::cout << "The sorted array is: [";
    for (int i = 0; i < arr.size(); i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << "]" << std::endl;

    return 0;
}
