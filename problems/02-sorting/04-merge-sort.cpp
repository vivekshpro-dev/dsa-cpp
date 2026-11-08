# include <iostream>
# include <vector>
// Sort the array in ascending order
// Merge Sort

void merge(std::vector<int>& nums, int low, int mid, int high) {
    // temporary array to store the merged elements
    std::vector<int> temp;

    // starting indices of the two sorted halves
    int left = low, right = mid + 1;

    // add the smaller element from either half
    while (left <= mid && right <= high) {
        if (nums[left] <= nums[right]) {
            temp.push_back(nums[left]);
            left++;
        }
        else {
            temp.push_back(nums[right]);
            right++;
        }
    }

    // add remaining elements from the left half
    while (left <= mid) {
        temp.push_back(nums[left]);
        left++;
    }

    // add remaining elements from the right half
    while (right <= high) {
        temp.push_back(nums[right]);
        right++;
    }

    // copy the merged elements back to the original array
    for (int i = low; i <= high; i++) {
        nums[i] = temp[i - low];
    }
}

void mergeSort(std::vector<int>& nums, int low, int high) {

    // stop if the current part has at most one element
    if (low >= high) {
        return;
    }

    // middle index of the current part
    int mid = low + (high - low) / 2;

    // sort the left and right halves
    mergeSort(nums, low, mid);
    mergeSort(nums, mid + 1, high);

    // merge the two sorted halves
    merge(nums, low, mid, high);
}

// Time Complexity: O(n log n), merge n elements across log n levels
// Space Complexity: O(n), temporary array and O(log n) recursion stack

int main(){
    std::vector<int> arr = {13, 46, 24, 52, 20, 9};
    int n = arr.size();
    mergeSort(arr, 0, n - 1);

    // Printing the sorted array
    std::cout << "The sorted array is: [";
    for (int i = 0; i < arr.size(); i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << "]" << std::endl;

    return 0;
}
