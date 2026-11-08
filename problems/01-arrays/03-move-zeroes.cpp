# include <iostream>
# include <vector>
# include <algorithm>    // for swap

// Move all Zeroes to end of array
// Read-Write Two Pointers

void moveZeroes(std::vector<int> &arr){
    // Pointer to first zero
    int j = -1;

    // Find the First Zero
    for (int i=0; i<arr.size(); i++){
        if (arr[i] == 0){
            j = i;
            break;
        }
    }

    // if no zero found, return
    if (j == -1) return;

    // Start from the next index of first zero
    for (int i = j+1; i < arr.size(); i++){
        // if current element is non zero
        if (arr[i] != 0) {
            // swap wiht arr[j]
            std::swap(arr[i],arr[j]);

            // Move j to next zero
            j++;
        }
    }
}

// Time Complexity: O(n), as we can move all zeroes to end in linear time
// Space Complexity: O(1), constant additonal space is used

int main(){
    std::vector <int> arr = {1 ,2 ,0 ,0 ,3 ,0 ,4 };
    moveZeroes(arr);

    for (int i=0; i<arr.size(); i++){
        std::cout << arr[i] << " ";
    }

    return 0;
}