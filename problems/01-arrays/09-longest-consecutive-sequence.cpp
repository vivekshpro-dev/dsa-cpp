# include <iostream>
# include <vector>
# include <unordered_set>
# include <algorithm>           // for max
// Find length of longest sequence of consecutive integers
// Hashset

int longestConsecutive(std::vector<int> &nums){
    int n = nums.size();

    // if array is empty
    if (n == 0) return 0;

    // Initialize the longest sequence length
    int longest = 1;
    std::unordered_set <int> st;

    // Pull all the array into the set 
    for (int i = 0; i < n; i++){
        st.insert(nums[i]);
    }

    // Traverse set to find longest sequence
    for (auto it : st){
        // check if 'it' is starting number of sequence
        if (st.find(it-1) == st.end()){
            // Initialize the count of current sequence
            int cnt = 1;
            // Starting element of sequence
            int x = it;

            // Find Consecutive numbers in set
            while (st.find(x+1) != st.end()){
                // Move to next element in sequence
                x = x+1;
                // Increment the count of sequence 
                cnt ++;
            }

            // Update the longest Sequence length
            longest = std::max(longest, cnt);
        }
    }
    return longest;
}    

// Time Complexity: O(n), traverse each element to build set and again to find longest sequence
// Space Complexity: O(n), use set to store unique elements

int main(){
    std::vector<int> nums = {100, 4, 200, 1, 3, 2};
    int ans = longestConsecutive(nums);

    std::cout << "The Length of Longest Consecutive sequence is " << ans;

    return 0;
}