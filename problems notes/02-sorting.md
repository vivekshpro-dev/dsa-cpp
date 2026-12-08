# SORTING

These notes follow the implementations in `problems/02-sorting`. All algorithms sort in ascending order and modify the vector in place.

### 1) Selection Sort
#### `IDEA` :
- Divide the array into a sorted prefix and an unsorted suffix
- On each pass, find the smallest element in the unsorted suffix and put it at the prefix boundary

#### `Approach` :
- Start at index `i = 0`
- Treat `i` as the index of the smallest value seen so far
- Scan from `i + 1` to the end and update the minimum index when a smaller value is found
- Swap the minimum into index `i`
- Repeat through index `n - 2`; the last element is then already in place

```
for (int i = 0; i < n - 1; i++) {
    int mini = i;
    for (int j = i + 1; j < n; j++) {
        if (nums[j] < nums[mini]) mini = j;
    }
    if (mini != i) swap(nums[i], nums[mini]);
}
```

- TC : O(n²) in best, average, and worst cases; each pass scans the remaining suffix
- SC : O(1)
- Properties : In-place, not stable, and does not benefit from an already sorted input
- Useful detail : At most `n - 1` swaps, even though it makes O(n²) comparisons

<br>

### 2) Bubble Sort
#### `IDEA` :
- Compare adjacent elements and swap any inverted pair
- Each full pass moves the largest remaining value to the end of the unsorted portion

#### `Approach` :
- Set the end of the current unsorted portion to `i`
- Compare adjacent pairs from the beginning up to `i`
- Swap when the left value is greater than the right value
- Track whether any swap occurred
- If a pass makes no swaps, the whole array is sorted and the algorithm can stop
- Otherwise, shorten the unsorted portion and repeat

```
for (int i = n - 1; i > 0; i--) {
    bool swapped = false;
    for (int j = 0; j < i; j++) {
        if (nums[j] > nums[j + 1]) {
            swap(nums[j], nums[j + 1]);
            swapped = true;
        }
    }
    if (!swapped) break;
}
```

- TC : O(n) best case when already sorted; O(n²) average and worst case
- SC : O(1)
- Properties : In-place and stable because equal adjacent values are not swapped
- Useful detail : The `swapped` flag is what gives this implementation its O(n) best case

<br>

### 3) Insertion Sort
#### `IDEA` :
- Keep a sorted prefix and insert each next value into its correct position in that prefix
- Shift larger values right to make room for the value being inserted

#### `Approach` :
- The first element is a sorted prefix of length one
- Starting at index `1`, save the current value
- Scan left through the sorted prefix while values are greater than the saved value, shifting each one step right
- Put the saved value into the gap
- Continue until every element has been inserted

```
for (int i = 1; i < n; i++) {
    int current = nums[i];
    int j = i - 1;
    while (j >= 0 && nums[j] > current) {
        nums[j + 1] = nums[j];
        j--;
    }
    nums[j + 1] = current;
}
```

- TC : O(n) best case when already sorted; O(n²) average and worst case
- SC : O(1)
- Properties : In-place and stable; performs well on small or nearly sorted arrays
- Useful detail : The strict `>` comparison leaves equal values in their original relative order

<br>

### 4) Merge Sort
#### `IDEA` :
- Divide the array into halves until each part contains one element
- Recursively sort each half, then merge the two sorted halves
- A one-element part is already sorted

#### `Approach` :
- For the range `[low, high]`, stop when `low >= high`
- Find the midpoint using `low + (high - low) / 2`
- Recursively sort `[low, mid]` and `[mid + 1, high]`
- Merge the ranges by repeatedly taking the smaller front element into a temporary vector
- Append any remaining values, then copy the merged range back into the original vector
- Start the call with `mergeSort(nums, 0, n - 1)`

```
void mergeSort(vector<int>& nums, int low, int high) {
    if (low >= high) return;
    int mid = low + (high - low) / 2;
    mergeSort(nums, low, mid);
    mergeSort(nums, mid + 1, high);
    merge(nums, low, mid, high);
}
```

- TC : O(n log n) in best, average, and worst cases
- SC : O(n) temporary storage for merging, plus O(log n) recursion stack
- Properties : Stable in this implementation because ties select from the left half first; not in-place
- Useful detail : The recursive calls sort each half before `merge` is called, which is why the merge can simply compare the two fronts

<br>

### 5) Recursive Bubble Sort
#### `IDEA` :
- Use the same adjacent-swap pass as Bubble Sort
- After one pass, the largest value in the first `n` elements is at index `n - 1`; recurse on the first `n - 1`

#### `Approach` :
- The function receives the length `n` of the active prefix
- Stop when `n <= 1`
- Run one adjacent-swap pass across that prefix and record whether anything moved
- If no swap occurred, return early because the prefix is sorted
- Otherwise call the function with `n - 1`

```
void recursiveBubbleSort(vector<int>& nums, int n) {
    if (n <= 1) return;
    bool swapped = false;
    for (int i = 0; i < n - 1; i++) {
        if (nums[i] > nums[i + 1]) {
            swap(nums[i], nums[i + 1]);
            swapped = true;
        }
    }
    if (!swapped) return;
    recursiveBubbleSort(nums, n - 1);
}
```

- TC : O(n) best case when already sorted; O(n²) average and worst case
- SC : O(n) worst case for the recursion stack
- Properties : Stable and in-place with respect to array storage; recursion still uses stack space
- Useful detail : The early return has the same benefit as the iterative version's `swapped` check

<br>

### 6) Recursive Insertion Sort
#### `IDEA` :
- First recursively sort the prefix of length `n - 1`
- Then insert the final element into that sorted prefix
- This is insertion sort with the growing-prefix step expressed through recursion

#### `Approach` :
- Stop when `n <= 1`
- Recursively sort the first `n - 1` elements
- Save `nums[n - 1]` as the value to insert
- Shift larger values in the sorted prefix one position right
- Place the saved value into the open position
- Start the call with `recursiveInsertionSort(nums, nums.size())`

```
void recursiveInsertionSort(vector<int>& nums, int n) {
    if (n <= 1) return;
    recursiveInsertionSort(nums, n - 1);

    int current = nums[n - 1];
    int j = n - 2;
    while (j >= 0 && nums[j] > current) {
        nums[j + 1] = nums[j];
        j--;
    }
    nums[j + 1] = current;
}
```

- TC : O(n) best case when already sorted; O(n²) average and worst case
- SC : O(n) for the recursion stack
- Properties : Stable; uses constant extra array storage, but is not O(1) total space because of recursion
- Useful detail : The recursive call must happen before insertion so the first `n - 1` values are already sorted

<br>

### 7) Quick Sort (Lomuto Partition)
#### `IDEA` :
- Choose a pivot, partition the range so values less than or equal to it are on the left and larger values are on the right
- The pivot lands in its final sorted position; recursively sort the two ranges around it

#### `Approach` :
- This implementation chooses the last value, `nums[high]`, as the pivot
- Set `i = low - 1`; it marks the end of the region containing values `<= pivot`
- Scan `j` from `low` through `high - 1`
- When `nums[j] <= pivot`, advance `i` and swap `nums[i]` with `nums[j]`
- Swap the pivot with `nums[i + 1]` and return `i + 1` as its final index
- Recursively sort `[low, pivotIndex - 1]` and `[pivotIndex + 1, high]`
- Start with `quickSort(nums, 0, n - 1)`

```
int partition(vector<int>& nums, int low, int high) {
    int pivot = nums[high];
    int i = low - 1;
    for (int j = low; j < high; j++) {
        if (nums[j] <= pivot) {
            i++;
            swap(nums[i], nums[j]);
        }
    }
    swap(nums[i + 1], nums[high]);
    return i + 1;
}
```

- TC : O(n log n) average; O(n²) worst case
- SC : O(log n) average recursion stack; O(n) worst case recursion stack
- Properties : In-place with respect to array storage, but not stable
- Useful detail : Choosing the last element as pivot can produce highly unbalanced partitions on sorted or reverse-sorted input. Because this partition uses `<=`, arrays with many equal values can also partition poorly

<br>

### Sorting Algorithms at a Glance

| Algorithm | Best TC | Average TC | Worst TC | Extra space | Stable |
|---|---:|---:|---:|---:|---|
| Selection Sort | O(n²) | O(n²) | O(n²) | O(1) | No |
| Bubble Sort | O(n) | O(n²) | O(n²) | O(1) | Yes |
| Insertion Sort | O(n) | O(n²) | O(n²) | O(1) | Yes |
| Merge Sort | O(n log n) | O(n log n) | O(n log n) | O(n) + recursion | Yes |
| Recursive Bubble Sort | O(n) | O(n²) | O(n²) | O(n) recursion | Yes |
| Recursive Insertion Sort | O(n) | O(n²) | O(n²) | O(n) recursion | Yes |
| Quick Sort | O(n log n) | O(n log n) | O(n²) | O(log n) average recursion | No |

