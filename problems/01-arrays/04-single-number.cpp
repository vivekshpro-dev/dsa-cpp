# include <iostream>
# include <vector>
// Find the element occured once in array
// Bit Manipulation Method or XOR Approach

// Function to find single non repeating element in array
int getSingleElement(std::vector<int> &arr){
    int n = arr.size();
    int xorr = 0;
        
    // XOR all elements, Duplicates cancel out, leaving single element
    for (int num : arr){
        xorr ^= num;
    }

    return xorr;
}

// Time Complexity: O(n), where n is size of array
// Space Complexity: O(1), no extra space is used

int main() {
    std::vector<int> arr = {4, 1, 2, 1, 2, 5, 4};
    std::cout << "The Single Element is " << getSingleElement(arr);

    return 0;
}