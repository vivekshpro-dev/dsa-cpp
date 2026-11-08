# include <iostream>
# include <vector>
// Sort the array in ascending order
// Insertion Sort

void insertionSort(std::vector<int>& nums) {
    // size of the array
    int n = nums.size();

    // Iterate from the second element
    for (int i = 1; i < n; i++) {
        // current element to insert in the sorted part
        int current = nums[i];

        // last index of the sorted part
        int j = i - 1;

        // shift larger elements one position to the right
        while (j >= 0 && nums[j] > current) {
            nums[j + 1] = nums[j];
            j--;
        }

        // place the current element at its correct position
        nums[j + 1] = current;
    }
}

// Time Complexity: O(n^2) in average and worst case, O(n) if already sorted
// Space Complexity: O(1), use constant amount of space for variables

int main(){
    std::vector<int> arr = {13, 46, 24, 52, 20, 9};
    insertionSort(arr);

    // Printing the sorted array
    std::cout << "The sorted array is: [";
    for (int i = 0; i < arr.size(); i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << "]" << std::endl;

    return 0;
}
