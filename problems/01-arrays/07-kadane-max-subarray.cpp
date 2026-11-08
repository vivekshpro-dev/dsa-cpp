# include <iostream>
# include <vector>
# include <climits>    // for LLONG_MIN
// Maximum subarray sum in array
// Kadane's Algorithm

int maxSubArray(std::vector<int>& nums) {
        
    // maximum sum
    long long maxi = LLONG_MIN; 
        
    // current sum of subarray
    long long sum = 0;
        
    // starting index of current subarray
    int start = 0; 
        
    // indices of the maximum sum subarray
    int ansStart = -1, ansEnd = -1; 
        
    // Iterate through the array
    for (int i = 0; i < nums.size(); i++) {
            
        // update starting index if sum is reset
        if (sum == 0) {
            start = i;
        }
            
        // add current element to the sum
        sum += nums[i]; 
            
        /* Update maxi and subarray indice
            s if current sum is greater*/
        if (sum > maxi) {
            maxi = sum;
            ansStart = start;
            ansEnd = i;
        }
            
        // Reset sum to 0 if it becomes negative
        if (sum < 0) {
            sum = 0;
        }
    }
        
    // Printing the subarray
    std::cout << "The subarray is: [";
    for (int i = ansStart; i <= ansEnd; i++) {
        std::cout << nums[i] << " ";
    }
    std::cout << "]" << std::endl;
        
    // Return the maximum subarray sum found
    return maxi;
}

// Time Complexity: O(n), traverse array only once
// Space Complexity: O(1), use constant amount of space for variables  

int main(){
    std::vector<int> arr = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    std::cout << "The Maxium Subarray sum is : " << maxSubArray(arr);

    return 0;
}