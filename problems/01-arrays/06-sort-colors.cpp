# include <iostream>
# include <vector>
// Sorting array containing 0s, 1s, 2s 
// Dutch National Flag Algorithm

void sortZeroOneTwo(std::vector<int> &nums){
    // Initialise three pointers : low, mid starting from 0, high from end of array
    int low = 0, mid = 0, high = nums.size() - 1;
    
    // Process elements until mid pointer crosses high pointer
    while (mid <= high){
        // if current element is 0, swap with low and move both pointers forward
        if (nums[mid] == 0){
            std::swap(nums[mid], nums[low]);
            mid ++;
            low ++;
        }

        // if current element is 1, it's already in correct place just move mid forward
        else if (nums[mid] == 1){
            mid++;
        }

        // if current element is 2, swap with high and move only high pointer backward
        else{
            std::swap(nums[mid], nums[high]);
            high--;
        }
    }
}

/* 
Time Complexity: O(n), array is traversed only once using mid pointer, Each element is
                 checked at most once, and swaps are done in constant time
Space Complexity: O(1), only few integer pointers (low,mid,high) are used, sorting is 
                 done in place no additonal spcae required 
*/

int main(){
    std::vector<int> nums = {2, 0, 2, 1, 1, 0};
    sortZeroOneTwo(nums);

    for (int val : nums){
        std::cout << val << " ";
    }

    return 0;
}
