# include <iostream>
# include <vector>
# include <algorithm>    // for reverse
// Find next lexicographically greater permutation
// Narayana Pandita's Algorithm

void nextPermutation(std::vector<int> &nums){
    // Set index to -1
    int index = -1;

    // Find first decreasing element from end
    for (int i = nums.size() - 2; i>=0; i--){
        // If a smaller number found
        if(nums[i] < nums[i+1]){
            // store index
            index = i;
            break;
        }
    }

    // if no such index found 
    if (index == -1){
        // Reverse the entire array
        std::reverse(nums.begin(), nums.end());
        return ;
    }

    // Find element greater than nums[index]
    for (int i = nums.size() - 1; i > index; i--){
        // Swap the two
        if(nums[i] > nums[index]){
            std::swap(nums[i], nums[index]);
            break;
        }
    }

    // Reverse the part after index
    std::reverse(nums.begin() + index + 1, nums.end());
}

// Time Complexity: O(n), traverse array only once
// Space Complexity: O(n), use constant amount of space for variables  

int main(){
    std::vector<int> nums = {1, 3, 2};
    nextPermutation(nums);

    for (int num : nums){
        std::cout << num << " ";
    }

    return 0;
}