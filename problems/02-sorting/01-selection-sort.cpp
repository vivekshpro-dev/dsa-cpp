# include <iostream>
# include <vector>
# include <utility>    // for swap
// Sort the array in ascending order
// Selection Sort

void selectionSort(std::vector<int>& nums) {
    // size of the array
    int n = nums.size();

    // Iterate through the unsorted part of the array
    for (int i = 0; i < n - 1; i++) {
        // index of the minimum element
        int mini = i;

        // find the minimum element in the unsorted part
        for (int j = i + 1; j < n; j++) {
            if (nums[j] < nums[mini]) {
                mini = j;
            }
        }

        // place the minimum element at its correct position
        if (mini != i) {
            std::swap(nums[i], nums[mini]);
        }
    }
}

// Time Complexity: O(n^2), find the minimum element for each position
// Space Complexity: O(1), use constant amount of space for variables

int main(){
    std::vector<int> arr = {13, 46, 24, 52, 20, 9};
    selectionSort(arr);

    // Printing the sorted array
    std::cout << "The sorted array is: [";
    for (int i = 0; i < arr.size(); i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << "]" << std::endl;

    return 0;
}
