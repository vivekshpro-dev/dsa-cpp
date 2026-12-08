# ARRAYS

### 1) Second Largest Element in array
#### `Brute Force` :
- Sort array in ascending order
- Pick the second last unique element
- TC : O(n logn) -> Sorting of array

#### `Better Approach` :
- First find Largest number in array
- Again traverse array to find number just smaller than it
- TC : O(2n) -> Two traversals through array

#### `Optimal Solution` :
##### `IDEA` :
- Track only top two values while scanning once

##### `Approach` :
- Initialise two variables largest and second_largest as INT_MIN
- Traverse array :
- if element > largest
  -> shift largest to second_largest
  -> update largest
- Else if element < largest but greater than second_largest
  -> update second_largest
- Return second_largest
- TC : O(n)

<br>

### 2) Remove Duplicate Elements from Sorted Array
#### `Brute Force` :
- Insert all elements of array in unordered_set and get unique elements
- Traverse the set and fill all unique elements in existing array
- At last return count of unique elements
- TC : O(n) , SC : O(n) -> Space for elements in set

#### `Optimal Solution` :
##### `IDEA` :
- Array is sorted so duplicates are adjacent
- Hence instead of removing elements, we compress unique elements forward

##### `Approach` :
- Use Two Pointers :
- i -> Track last unique element
- j -> Scans array for next unique element
- if new element found (arr[j] != arr[i]) -> We found new unique element
- Move i forward and place new unique element there

```
if (arr[j] != arr[i]) {
    i++;
    arr[i] = arr[j];
}
```

- return i+1 as number of unique elements
- TC : O(n) , SC : O(1)

<br>

### 3) Move all Zeroes to End of the Array
#### `Brute Force` :
- Use a temporary array and fill all non zero elements in it
- Now take all non zero elements from temporary array and align them in original array
- Now just fill the empty space with zeroes at last
- TC : O(n) , SC : O(n) -> Space of temporary array

#### `Optimal Solution` :
##### `IDEA` :
- Find first zero, then swap it with upcoming non zero elements till end

##### `Approach` :
- Find index of first zero -> j
- if no zero -> Array already valid -> return
- Traverse from j+1 :
- if element is non zero then swap it with arr[j]
- move j forward to next zero position

```
if (arr[i] != 0) {
    swap(arr[i], arr[j]);
    j++;
}
```

- TC : O(n) , SC : O(1)

<br>

### 4) Element Occurring Once (XOR Method)
#### `Brute Force` :
- For each element traverse array and count its frequency
- Return element with frequency 1
- TC : O(n²) , SC : O(1)

#### `Better Approach` :
- Use a HashMap to store frequency of each element
- Return element with frequency 1
- TC : O(n) , SC : O(n)

#### `Optimal Solution` :
##### `IDEA` :
- XOR of a number with itself is 0
- XOR of a number with 0 is the number itself
- So XOR of all elements cancels out duplicates and leaves the unique element

##### `Approach` :
- Initialise a variable result = 0
- Traverse array and XOR every element with result
- Return result

```
int result = 0;
for (int x : arr) {
    result ^= x;
}
return result;
```

- TC : O(n) , SC : O(1)

<br>

### 5) Longest Subarray with Sum K
#### `Brute Force` :
- Generate all subarrays using two loops
- Calculate sum of each subarray and check if it equals K
- Track maximum length
- TC : O(n²) , SC : O(1)

#### `Optimal Solution` :
##### `IDEA` :
- Use prefix sum with a HashMap
- If prefixSum - K has been seen before, a valid subarray exists from that index to current

##### `Approach` :
- Initialise prefixSum = 0 , maxLen = 0 , HashMap to store {prefixSum -> index}
- Traverse array :
- Add current element to prefixSum
- if prefixSum == K -> update maxLen = i + 1
- if (prefixSum - K) exists in map -> update maxLen = max(maxLen, i - map[prefixSum - K])
- if prefixSum not in map -> store it (store only first occurrence for maximum length)
- Return maxLen

```
if (prefixSum == K)
    maxLen = i + 1;

if (mp.find(prefixSum - K) != mp.end())
    maxLen = max(maxLen, i - mp[prefixSum - K]);

if (mp.find(prefixSum) == mp.end())
    mp[prefixSum] = i;
```

- TC : O(n) , SC : O(n)

<br>

### 6) Sort Colors
#### `Brute Force` :
- Use a standard sorting algorithm
- TC : O(n logn)

#### `Better Approach` :
- Count number of 0s, 1s and 2s in one pass
- Overwrite array with counted values in second pass
- TC : O(2n) , SC : O(1)

#### `Optimal Solution` :
##### `IDEA` :
- Dutch National Flag Algorithm
- Maintain three regions : 0s | 1s | unsorted | 2s

##### `Approach` :
- Use three pointers :
- low -> boundary of 0s region (start)
- mid -> current element being examined
- high -> boundary of 2s region (end)
- Traverse while mid <= high :
- if arr[mid] == 0 -> swap(arr[low], arr[mid]) , low++ , mid++
- if arr[mid] == 1 -> mid++
- if arr[mid] == 2 -> swap(arr[mid], arr[high]) , high-- (don't increment mid)

```
while (mid <= high) {
    if (arr[mid] == 0){
        swap(arr[low], arr[mid]);
        low++;
        mid++;
    }
    else if (arr[mid] == 1) {
        mid++;
    }
    else {
        swap(arr[mid], arr[high]);
        high--;
    }
}
```

- TC : O(n) , SC : O(1)

<br>

### 7) Kadane's Algorithm - Maximum Subarray Sum
#### `Brute Force` :
- Generate all subarrays using two loops
- Track maximum sum among all subarrays
- TC : O(n²) , SC : O(1)

#### `Optimal Solution` :
##### `IDEA` :
- Extend current subarray if it is beneficial
- Otherwise start fresh from current element
- A negative running sum is never useful -> reset it

##### `Approach` :
- Initialise currentSum = 0 , maxSum = 0
- Traverse from index 1 :
- currentSum = max(arr[i], currentSum + arr[i])
- maxSum = max(maxSum, currentSum)
- Return maxSum

```
int currentSum = 0, maxSum = 0;
for (int i = 1; i < n; i++) {
    currentSum = max(arr[i], currentSum + arr[i]);
    maxSum = max(maxSum, currentSum);
}
return maxSum;
```

- TC : O(n) , SC : O(1)

<br>

### 8) Next Permutation
#### `Brute Force` :
- Generate all permutations, sort them and find the next one
- TC : O(n! * n)

#### `Optimal Solution` :
##### `IDEA` :
- Find the first breakpoint element from the right (pivot)
- Swap it with the smallest element greater than it from its right
- Reverse the suffix after pivot position to get smallest arrangement

##### `Approach` :
- Step 1 : Find pivot -> traverse from right, find index i where arr[i] < arr[i+1]
- if no pivot found -> array is in descending order -> just reverse entire array -> return
- Step 2 : Find the rightmost element greater than arr[pivot] and swap
- Step 3 : Reverse the suffix starting from pivot+1

```
// Step 1 : Find pivot
int pivot = -1;
for (int i = n - 2; i >= 0; i--) {
    if (arr[i] < arr[i + 1]) { pivot = i; break; }
}

if (pivot == -1) { reverse(arr.begin(), arr.end()); return; }

// Step 2 : Swap with next greater element
for (int i = n - 1; i > pivot; i--) {
    if (arr[i] > arr[pivot]) { swap(arr[i], arr[pivot]); break; }
}

// Step 3 : Reverse suffix
reverse(arr.begin() + pivot + 1, arr.end());
```

- TC : O(n) , SC : O(1)

<br>

### 9) Longest Consecutive Sequence
#### `Brute Force` :
- For each element linearly search for consecutive elements (x+1, x+2, ...)
- Track maximum streak found
- TC : O(n³) , SC : O(1)

#### `Better Approach` :
- Sort the array and count consecutive streaks
- TC : O(n logn) , SC : O(1)

#### `Optimal Solution` :
##### `IDEA` :
- Use a HashSet for O(1) lookups
- A number is the start of a sequence only if (num - 1) is NOT in the set
- Count streak only from sequence starts to avoid redundant work

##### `Approach` :
- Insert all elements into an unordered_set
- Traverse the set :
- if (num - 1) not in set -> num is start of a sequence
- Count streak by checking num+1, num+2, ... in set
- Update maxLen
- Return maxLen

```
unordered_set<int> st(arr.begin(), arr.end());
for (int num : st) {
    if (st.find(num - 1) == st.end()) { // Start of sequence
        int streak = 1;
        while (st.count(num + streak)) streak++;
        maxLen = max(maxLen, streak);
    }
}
```

- TC : O(n) , SC : O(n)

<br>

### 10) Set Matrix Zeroes
#### `Brute Force` :
- For each zero found, mark its entire row and column with a sentinel value (-1)
- In second pass replace all sentinels with 0
- TC : O((m*n) * (m+n)) , SC : O(1)

#### `Better Approach` :
- Use two separate boolean arrays rowZero[m] and colZero[n]
- Mark which rows and columns need to be zeroed
- Apply zeroes in second pass
- TC : O(m*n) , SC : O(m+n)

#### `Optimal Solution` :
##### `IDEA` :
- Use the first row and first column of the matrix itself as marker arrays
- Saves the extra O(m+n) space

##### `Approach` :
- Check if first row and first column themselves contain any zero -> store in two boolean flags
- Use first row and col as markers for rest of matrix (from index 1,1)
- Apply zeroes to inner matrix based on markers
- Finally handle first row and first column using the boolean flags

```
// Check first row and col
bool firstRowZero = false, firstColZero = false;
for (int j = 0; j < n; j++) if (matrix[0][j] == 0) firstRowZero = true;
for (int i = 0; i < m; i++) if (matrix[i][0] == 0) firstColZero = true;

// Mark using first row and col
for (int i = 1; i < m; i++)
    for (int j = 1; j < n; j++)
        if (matrix[i][j] == 0) { matrix[i][0] = 0; matrix[0][j] = 0; }

// Zero out inner matrix
for (int i = 1; i < m; i++)
    for (int j = 1; j < n; j++)
        if (matrix[i][0] == 0 || matrix[0][j] == 0) matrix[i][j] = 0;

// Handle first row and col
if (firstRowZero) for (int j = 0; j < n; j++) matrix[0][j] = 0;
if (firstColZero) for (int i = 0; i < m; i++) matrix[i][0] = 0;
```

- TC : O(m*n) , SC : O(1)

<br>

### 11) Rotate Matrix 90 Degrees Clockwise
#### `Brute Force` :
- Use an extra matrix of same size
- Place element at (i, j) -> new position (j, n-1-i)
- TC : O(n²) , SC : O(n²)

#### `Optimal Solution` :
##### `IDEA` :
- Transpose the matrix first (swap arr[i][j] with arr[j][i])
- Then reverse each row
- These two steps together give a 90° clockwise rotation

##### `Approach` :
- Step 1 : Transpose -> for i from 0 to n, for j from i+1 to n, swap(arr[i][j], arr[j][i])
- Step 2 : Reverse each row

```
// Step 1 : Transpose
for (int i = 0; i < n; i++)
    for (int j = i + 1; j < n; j++)
        swap(matrix[i][j], matrix[j][i]);

// Step 2 : Reverse each row
for (int i = 0; i < n; i++)
    reverse(matrix[i].begin(), matrix[i].end());
```

- TC : O(n²) , SC : O(1)

<br>

### 12) Majority Element II
#### `Brute Force` :
- For each element count its frequency using nested loop
- Return elements with frequency > n/3
- TC : O(n²) , SC : O(1)

#### `Better Approach` :
- Use a HashMap to store frequency of each element
- Return elements with count > n/3
- TC : O(n) , SC : O(n)

#### `Optimal Solution` :
##### `IDEA` :
- At most 2 elements can appear more than n/3 times in any array
- Use Extended Boyer-Moore Voting Algorithm with two candidates

##### `Approach` :
- Phase 1 : Find two candidates using voting
- Maintain cand1, cand2 and their counts count1, count2
- if element == cand1 -> count1++
- else if element == cand2 -> count2++
- else if count1 == 0 -> assign cand1 = element
- else if count2 == 0 -> assign cand2 = element
- else count1-- , count2-- (cancel out)
- Phase 2 : Verify both candidates by counting actual frequency
- Return candidates that appear more than n/3 times

```
// Phase 1 : Find candidates
int cand1 = INT_MIN, cand2 = INT_MIN, count1 = 0, count2 = 0;
for (int x : arr) {
    if (x == cand1)       count1++;
    else if (x == cand2)  count2++;
    else if (count1 == 0) { cand1 = x; count1 = 1; }
    else if (count2 == 0) { cand2 = x; count2 = 1; }
    else { count1--; count2--; }
}

// Phase 2 : Verify
count1 = count2 = 0;
for (int x : arr) {
    if (x == cand1) count1++;
    else if (x == cand2) count2++;
}
if (count1 > n / 3) result.push_back(cand1);
if (count2 > n / 3) result.push_back(cand2);
```

- TC : O(n) , SC : O(1)

<br>

### 13) Highest Frequency Element (Hashing)
#### `Brute Force` :
- For each element count its frequency using nested loop
- Track element with maximum frequency
- TC : O(n²) , SC : O(1)

#### `Optimal Solution` :
##### `IDEA` :
- Use a HashMap to count frequency of each element in one pass
- Scan array again to find element with highest frequency (to preserve first occurrence order)

##### `Approach` :
- Traverse array and store frequency of each element in HashMap
- Traverse original array again :
- if freq[arr[i]] > maxFreq -> update maxFreq and result
- Return result

```
unordered_map<int, int> freq;
for (int x : arr) freq[x]++;

int maxFreq = 0, result = arr[0];
for (int x : arr) {
    if (freq[x] > maxFreq) {
        maxFreq = freq[x];
        result = x;
    }
}
return result;
```

- TC : O(n) , SC : O(n)

<br>