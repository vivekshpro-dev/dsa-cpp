#include <iostream>
# include <vector>
# include <unordered_map>
// Compute length of the longest subarray with sum k
// Prefix Sum + Hashmap
// PrefixSum(0, i-1) = PrefixSum(0, j) - SubarraySum(i, j)

int maxLen(std::vector<int> arr, int n, int k) {
  // map prefix sum -> first index seen
  std::unordered_map<int, int> mpp;
  // best length so far
  int maxi = 0;
  // running prefix sum
  int sum = 0;

  // iterate over the array
  for (int i = 0; i < n; i++) {
    // update running sum
    sum += arr[i];

    // if sum is k, subarray [0..i] has k sum
    if (sum == k) {
      // update best length
      maxi = i + 1;
    }
    // otherwise check if this sum was seen before
    else {
      // when seen, subarray with sum(k) between (previous index + 1) and i
      if (mpp.find(sum-k) != mpp.end()) {
        // maximize length
        maxi = std::max(maxi, i - mpp[sum-k]);
      }
      // first time seeing this sum
      else {
        // record index
        mpp[sum] = i;
      }
    }
  }

  // return best length
  return maxi;
}

// Time Complexity: O(n), single linear traversal of array
// Space Complexity: O(n), extra hashmap used to store prefix sums  

int main() {
  // sample input
  std::vector<int> arr = {9, -3, 3, -1, 6, -5};
  int k = 0;
  // compute size
  int n = arr.size();
  // print result
  std::cout << maxLen(arr, n, k) << std::endl;

  return 0;
}