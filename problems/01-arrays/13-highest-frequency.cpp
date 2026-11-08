# include <iostream>
# include <unordered_map>
// Find Highest Frequency element in array 
// Hashmap 

int highestFrequencyElement(int arr[], int n){
    // Create unordered map to store frequency of each element
    std::unordered_map <int, int> map;
    
    // Traverse array and count frequencies
    for (int i = 0; i < n; i++){
        map[arr[i]]++;
    }

    int maxFreq = 0;
    int maxEle = 0;

    // Traverse through map to find elements with max Frequency
    for (auto it : map){
        // Update max frequency element
        if (it.second > maxFreq){
            maxFreq = it.second;
            maxEle = it.first;
        }
    }

    return maxEle;
}

int main(){
    int arr[] = {10, 5, 10, 15, 10, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    std::cout << highestFrequencyElement(arr,n);

    return 0;
}