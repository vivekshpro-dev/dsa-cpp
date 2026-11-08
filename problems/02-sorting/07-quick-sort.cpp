# include <iostream>
# include <vector>
# include <utility>    // for swap
// Sort the array in ascending order
// Quick Sort

int partition(std::vector<int>& nums, int low, int high) {
    // choose the last element as the pivot
    int pivot = nums[high];

    // last index of the part with elements smaller than or equal to pivot
    int i = low - 1;

    // move elements smaller than or equal to pivot to the left
    for (int j = low; j < high; j++) {
        if (nums[j] <= pivot) {
            i++;
            std::swap(nums[i], nums[j]);
        }
    }

    // place the pivot at its correct position
    std::swap(nums[i + 1], nums[high]);

    // Return the index of the pivot
    return i + 1;
}

void quickSort(std::vector<int>& nums, int low, int high) {

    // stop if the current part has at most one element
    if (low >= high) {
        return;
    }

    // partition the array around the pivot
    int pivotIndex = partition(nums, low, high);

    // sort the elements before and after the pivot
    quickSort(nums, low, pivotIndex - 1);
    quickSort(nums, pivotIndex + 1, high);
}

// Time Complexity: O(n log n) in average case, O(n^2) in worst case
// Space Complexity: O(log n) in average case, O(n) in worst case for recursion stack

int main(){
    std::vector<int> arr = {13, 46, 24, 52, 20, 9};
    int n = arr.size();
    quickSort(arr, 0, n - 1);

    // Printing the sorted array
    std::cout << "The sorted array is: [";
    for (int i = 0; i < arr.size(); i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << "]" << std::endl;

    return 0;
}
