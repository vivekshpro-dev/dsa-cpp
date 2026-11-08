# include <iostream>
# include <vector>
# include <climits>               // for INT_MIN
// Find all elements that appear more than n/3 times in array
// Extended Boyer-Moore Algorithm or Misra-Gries Summary Algorithm

std::vector <int> majorityElementTwo(std::vector<int> &nums){
    // Size of array
    int n = nums.size();
    
    // counts for element el1 and el2
    int cnt1 = 0, cnt2 = 0;

    // Initialize Element 1 and Element 2 with INT_MIN value
    int el1 = INT_MIN, el2 = INT_MIN;

    // Find potential candidates using Boyer Moore's Voting Algorithm
    for (int i = 0; i < n; i++){
        if (cnt1 == 0 && el2 != nums[i]){
            cnt1 = 1;
            // Initialize el1 as nums[i]
            el1 = nums[i];
        }
        else if (cnt2 == 0 && el1 != nums[i]){
            cnt2 = 1;
            // Initialize el2 as nums[i]
            el2 = nums[i];
        }
        else if (nums[i] == el1){
            // Increment count for el1
            cnt1++;
        }
        else if (nums[i] == el2){
            // Increment count for el2
            cnt2++;
        }
        else{
            // Decrement count for el1
            cnt1--;
            // Decrement count for el2
            cnt2--;
        }
    }

    // Validate candidates by counting occurences in nums
    // Reset count for el1 and el2
    cnt1 = 0, cnt2 = 0;

    for (int i = 0; i < n; i++){
        if (nums[i] == el1){
            // count occurences for el1
            cnt1++;
        }
        if (nums[i] == el2){
            // count occurences for el2
            cnt2++;
        }
    }

    // Determine minimum count required for majority element
    int mini = n/3 + 1;

    // List of answers
    std::vector <int> result;

    // Add elements to result vector if they appear more than n/3 times
    if (cnt1 >= mini){
        result.push_back(el1);
    }
    if (cnt2 >= mini && el1 != el2){
        // Avoid adding duplicates if el1 == el2
        result.push_back(el2);
    }

    // return majority element
    return result;
}

 
// Time Complexity: O(n), Traverse the array twice, once to find potential candidate and once to validate them
// Space Complexity: O(1), using constant amount of space for counters and candidate elements

int main(){
    std::vector<int> nums = {11, 33, 33, 11, 33, 11};
    std::vector <int> ans = majorityElementTwo(nums);

    for (auto it : ans){
        std::cout << it << " ";
    }
    std::cout << "\n";

    return 0;
}
