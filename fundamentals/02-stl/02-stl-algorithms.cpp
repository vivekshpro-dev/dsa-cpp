
#include <iostream>
#include <vector>
#include <array>
#include <string>
#include <algorithm>
#include <functional>
#include <utility>
#include <numeric>
#include <iterator>

// ============================================================
// CUSTOM COMPARATOR
//
// Sort pairs by:
// 1. Second element in ascending order.
// 2. First element in descending order when seconds are equal.
// ============================================================

bool comp(const std::pair<int, int>& p1,
          const std::pair<int, int>& p2) {
    if (p1.second != p2.second) {
        return p1.second < p2.second;
    }

    return p1.first > p2.first;
}


// ============================================================
// STL ALGORITHMS
// Demonstrations of commonly used algorithms.
// ============================================================

void explainAlgo() {

    // --------------------------------------------------------
    // 1. SORT
    // --------------------------------------------------------

    std::vector<int> vec = {12, 3, 20, 40};

    // Sort in ascending order.
    std::sort(vec.begin(), vec.end());

    for (auto element : vec) {
        std::cout << element << " ";
    }
    std::cout << "\n";  // 3 12 20 40

    // Sort in descending order.
    std::sort(vec.begin(), vec.end(), std::greater<int>());

    for (auto element : vec) {
        std::cout << element << " ";
    }
    std::cout << "\n";  // 40 20 12 3


    // --------------------------------------------------------
    // 2. SORT WITH A CUSTOM COMPARATOR
    // --------------------------------------------------------

    std::pair<int, int> a[] = {{1, 2}, {2, 1}, {4, 1}};

    // Second element ascending; first element descending
    // when second elements are equal.
    std::sort(a, a + 3, comp);

    for (const auto& element : a) {
        std::cout << element.first << " "
                  << element.second << "\n";
    }

    // Output:
    // 4 1
    // 2 1
    // 1 2


    // --------------------------------------------------------
    // 3. COUNT SET BITS
    // --------------------------------------------------------

    unsigned int num = 7;  // Binary: 111

    // GCC/Clang compiler built-in.
    int cnt = __builtin_popcount(num);

    std::cout << "Set bits in 7: " << cnt << "\n";  // 3

    unsigned long long num1 = 165799845ULL;

    int cnt1 = __builtin_popcountll(num1);

    std::cout << "Set bits: " << cnt1 << "\n";

    // These built-ins are compiler extensions, not standard C++.
    // C++20 also provides std::popcount in <bit>.


    // --------------------------------------------------------
    // 4. PERMUTATIONS
    // --------------------------------------------------------

    std::string s = "321";

    // Sort first to generate all permutations in lexicographical
    // order, starting with the smallest arrangement.
    std::sort(s.begin(), s.end());

    do {
        std::cout << s << "\n";
    } while (std::next_permutation(s.begin(), s.end()));

    // Output:
    // 123
    // 132
    // 213
    // 231
    // 312
    // 321


    // --------------------------------------------------------
    // 5. MINIMUM AND MAXIMUM ELEMENT
    // --------------------------------------------------------

    auto maxIt = std::max_element(vec.begin(), vec.end());
    auto minIt = std::min_element(vec.begin(), vec.end());

    if (maxIt != vec.end()) {
        std::cout << "Maximum: " << *maxIt << "\n";
    }

    if (minIt != vec.end()) {
        std::cout << "Minimum: " << *minIt << "\n";
    }


    // --------------------------------------------------------
    // 6. REVERSE
    // --------------------------------------------------------

    std::vector<int> nums = {1, 2, 3, 4, 5};

    std::reverse(nums.begin(), nums.end());

    for (auto element : nums) {
        std::cout << element << " ";
    }
    std::cout << "\n";  // 5 4 3 2 1


    // --------------------------------------------------------
    // 7. ACCUMULATE
    // Calculate the sum of a range.
    // --------------------------------------------------------

    std::vector<int> values = {1, 2, 3, 4, 5};

    int sum = std::accumulate(values.begin(), values.end(), 0);

    std::cout << "Sum: " << sum << "\n";  // 15


    // --------------------------------------------------------
    // 8. COUNT
    // Count occurrences of a value.
    // --------------------------------------------------------

    std::vector<int> numbers = {1, 2, 2, 3, 2, 4};

    int occurrences = std::count(numbers.begin(), numbers.end(), 2);

    std::cout << "Count of 2: " << occurrences << "\n";  // 3


    // --------------------------------------------------------
    // 9. FIND
    // Returns an iterator to the first matching element.
    // Returns end() if the value is not found.
    // --------------------------------------------------------

    auto found = std::find(numbers.begin(), numbers.end(), 3);

    if (found != numbers.end()) {
        std::cout << "Found: " << *found << "\n";
    } else {
        std::cout << "Not found\n";
    }


    // --------------------------------------------------------
    // 10. BINARY SEARCH
    // The range must already be sorted.
    // --------------------------------------------------------

    std::vector<int> sorted = {1, 3, 5, 7, 9};

    bool exists = std::binary_search(
        sorted.begin(),
        sorted.end(),
        5
    );

    std::cout << "5 exists: " << exists << "\n";  // 1


    // --------------------------------------------------------
    // 11. LOWER_BOUND AND UPPER_BOUND
    // Both require a range sorted according to the comparator.
    // --------------------------------------------------------

    auto lower = std::lower_bound(
        sorted.begin(), sorted.end(), 5
    );

    auto upper = std::upper_bound(
        sorted.begin(), sorted.end(), 5
    );

    if (lower != sorted.end()) {
        std::cout << "Lower bound: " << *lower << "\n";  // 5
    }

    if (upper != sorted.end()) {
        std::cout << "Upper bound: " << *upper << "\n";  // 7
    }


    // --------------------------------------------------------
    // 12. ALL OF, ANY OF, NONE OF
    // Work with a condition applied to each element.
    // --------------------------------------------------------

    std::vector<int> test = {2, 4, 6, 8};

    bool allEven = std::all_of(
        test.begin(), test.end(),
        [](int x) { return x % 2 == 0; }
    );

    bool anyGreaterThanFive = std::any_of(
        test.begin(), test.end(),
        [](int x) { return x > 5; }
    );

    bool noneNegative = std::none_of(
        test.begin(), test.end(),
        [](int x) { return x < 0; }
    );

    std::cout << "All even: " << allEven << "\n";
    std::cout << "Any greater than 5: "
              << anyGreaterThanFive << "\n";
    std::cout << "None negative: " << noneNegative << "\n";


    // --------------------------------------------------------
    // 13. UNIQUE
    // Removes consecutive duplicates and returns the new end.
    // Sort first if you want to remove all duplicates.
    // --------------------------------------------------------

    std::vector<int> duplicates = {1, 1, 2, 2, 2, 3, 3};

    auto newEnd = std::unique(
        duplicates.begin(), duplicates.end()
    );

    duplicates.erase(newEnd, duplicates.end());

    for (auto element : duplicates) {
        std::cout << element << " ";
    }
    std::cout << "\n";  // 1 2 3


    // --------------------------------------------------------
    // 14. FILL
    // Assign the same value to every element in a range.
    // --------------------------------------------------------

    std::vector<int> filled(5);

    std::fill(filled.begin(), filled.end(), 10);

    for (auto element : filled) {
        std::cout << element << " ";
    }
    std::cout << "\n";  // 10 10 10 10 10


    // --------------------------------------------------------
    // 15. IOTA
    // Fill a range with consecutive values.
    // --------------------------------------------------------

    std::vector<int> sequence(5);

    std::iota(sequence.begin(), sequence.end(), 1);

    for (auto element : sequence) {
        std::cout << element << " ";
    }
    std::cout << "\n";  // 1 2 3 4 5
}


int main() {
    explainAlgo();

    return 0;
}
