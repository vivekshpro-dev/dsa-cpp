# include <iostream>
# include <vector>
# include <utility>    // for swap
// Sort the array in ascending order
// Bubble Sort

void bubbleSort(std::vector<int>& nums) {
    // size of the array
    int n = nums.size();

    // reduce the unsorted part after each pass
    for (int i = n - 1; i > 0; i--) {
        // check if any elements are swapped in this pass
        bool swapped = false;

        // compare adjacent elements in the unsorted part
        for (int j = 0; j < i; j++) {
            if (nums[j] > nums[j + 1]) {
                std::swap(nums[j], nums[j + 1]);
                swapped = true;
            }
        }

        // stop if the array is already sorted
        if (!swapped) {
            break;
        }
    }
}

// Time Complexity: O(n^2) in average and worst case, O(n) if already sorted
// Space Complexity: O(1), use constant amount of space for variables

int main(){
    std::vector<int> arr = {13, 46, 24, 52, 20, 9};
    bubbleSort(arr);

    // Printing the sorted array
    std::cout << "The sorted array is: [";
    for (int i = 0; i < arr.size(); i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << "]" << std::endl;

    return 0;
}
