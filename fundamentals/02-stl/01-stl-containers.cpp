
#include <iostream>
#include <utility>
#include <array>
#include <vector>
#include <list>
#include <forward_list>
#include <deque>
#include <stack>
#include <queue>
#include <set>
#include <unordered_set>
#include <map>
#include <unordered_map>
#include <functional>

// ============================================================
// 1. PAIR
// Stores two values together. The values can have different types.
// ============================================================

void explainPair() {
    std::pair<int, int> p1 = {1, 3};

    std::cout << p1.first << " " << p1.second << "\n";

    // Nested pair: represents three values.
    std::pair<int, std::pair<int, int>> p2 = {1, {2, 3}};

    std::cout << p2.first << " "
              << p2.second.first << " "
              << p2.second.second << "\n";

    // Array of pairs.
    std::pair<int, int> a[] = {{1, 2}, {3, 4}, {5, 6}};

    std::cout << a[1].first << " " << a[1].second << "\n";

    // C++17: class template argument deduction.
    std::pair<int,int> p3 = {10, 20};
    std::cout << p3.first << " " << p3.second << "\n";
}


// ============================================================
// 2. ARRAY
// Fixed-size container. Size cannot change after creation.
// ============================================================

void explainArray() {
    std::array<int, 5> arr = {10, 20, 30, 40, 50};

    std::cout << arr[0] << "\n";
    std::cout << arr.at(1) << "\n";

    std::cout << "Size: " << arr.size() << "\n";
    std::cout << "Front: " << arr.front() << "\n";
    std::cout << "Back: " << arr.back() << "\n";

    for (auto element : arr) {
        std::cout << element << " ";
    }
    std::cout << "\n";

    arr.fill(0);  // Replace every element with 0.

    for (auto element : arr) {
        std::cout << element << " ";
    }
    std::cout << "\n";
}


// ============================================================
// 3. VECTOR
// Dynamic array with contiguous element storage.
// ============================================================

void explainVector() {
    std::vector<int> vec1;

    vec1.push_back(6);     // Append an element.
    vec1.emplace_back(7);  // Construct an element at the end.

    std::cout << vec1[0] << "\n";
    std::cout << vec1.at(1) << "\n";  // Bounds-checked access.

    // Vector containing pairs.
    std::vector<std::pair<int, int>> vec2;

    vec2.push_back({1, 3});
    vec2.emplace_back(2, 5);

    std::cout << vec2[0].first << " "
              << vec2[1].second << "\n";

    // Creates four integers initialized to 0, NOT garbage values.
    std::vector<int> vec3(4);

    vec3.push_back(55);

    for (auto element : vec3) {
        std::cout << element << " ";
    }
    std::cout << "\n";

    std::vector<int> vec4(4, 20);  // {20, 20, 20, 20}
    std::vector<int> vec5(vec4);   // Independent copy of vec4.

    // Iterators provide access to elements.
    // end() refers to the position AFTER the last element.
    for (auto it = vec5.begin(); it != vec5.end(); ++it) {
        std::cout << *it << " ";
    }
    std::cout << "\n";

    std::cout << "Last element: " << vec1.back() << "\n";

    // Range-based loop: element is copied.
    for (auto element : vec5) {
        std::cout << element << " ";
    }
    std::cout << "\n";

    // Use auto& when modifying elements directly.
    for (auto& element : vec5) {
        element += 1;
    }

    // Erase the element at index 1.
    vec5.erase(vec5.begin() + 1);

    // Erase elements in [begin, end - 1).
    // This leaves the last element untouched.
    vec5.erase(vec5.begin(), vec5.end() - 1);

    std::cout << "Size: " << vec5.size() << "\n";

    vec5.insert(vec5.begin(), 30);
    vec5.insert(vec5.begin() + 1, 2, 40);

    std::vector<int> vec6(2, 50);

    // Insert all vec6 elements at the beginning of vec5.
    vec5.insert(vec5.begin(), vec6.begin(), vec6.end());

    vec5.pop_back();  // Remove the last element.

    // Swap the contents of the two vectors.
    vec6.swap(vec5);

    for (auto element : vec6){
        std::cout << element << " ";
    }
    std::cout << "\n";

    vec6.clear();  // Remove all elements; capacity may remain.
    std::cout << "After clear, size: " << vec6.size() << "\n";

    // Capacity-related operations.
    std::cout << "Capacity: " << vec5.capacity() << "\n";

    vec5.reserve(20);  // Request capacity for at least 20 elements.
    std::cout << "After reserve: " << vec5.capacity() << "\n";
}


// ============================================================
// 4. LIST
// Usually implemented as a doubly linked list.
// Does not provide constant-time random indexing.
// ============================================================

void explainList() {
    std::list<int> L1;

    L1.push_back(25);
    L1.emplace_back(30);

    for (auto it = L1.begin(); it != L1.end(); ++it) {
        std::cout << *it << " ";
    }
    std::cout << "\n";

    L1.push_front(20);
    L1.emplace_front(15);

    L1.pop_front();
    L1.pop_back();

    for (auto element : L1) {
        std::cout << element << " ";
    }
    std::cout << "\n";

    // List-specific operations.
    L1.push_back(25);
    L1.push_back(10);

    L1.sort();      // Sort the list.
    L1.reverse();   // Reverse its order.
    L1.unique();    // Remove consecutive duplicate values.

    L1.remove(25);  // Remove all elements equal to 25.

    for (auto element : L1) {
        std::cout << element << " ";
    }
    std::cout << "\n";
}


// ============================================================
// 5. FORWARD LIST
// Singly linked list. Supports forward traversal only.
// ============================================================

void explainForwardList() {
    std::forward_list<int> fl = {10, 20, 30};

    fl.push_front(5);
    fl.emplace_front(1);

    for (auto element : fl) {
        std::cout << element << " ";
    }
    std::cout << "\n";

    fl.pop_front();

    // Insert after an iterator position.
    auto it = fl.begin();
    fl.insert_after(it, 99);

    // Remove all elements equal to 20.
    fl.remove(20);

    for (auto element : fl) {
        std::cout << element << " ";
    }
    std::cout << "\n";
}


// ============================================================
// 6. DEQUE
// Double-ended queue. Supports efficient operations at both ends.
// Also supports indexed access.
// ============================================================

void explainDeque() {
    std::deque<int> dq;

    dq.push_back(3);
    dq.emplace_front(2);
    dq.push_front(1);

    dq.pop_back();

    for (auto it = dq.begin(); it != dq.end(); ++it) {
        std::cout << *it << " ";
    }
    std::cout << "\n";

    std::cout << "Front: " << dq.front() << "\n";
    std::cout << "Back: " << dq.back() << "\n";
    std::cout << "Index 1: " << dq[1] << "\n";

    dq.push_back(4);
    dq.pop_front();

    std::cout << "Size: " << dq.size() << "\n";
}


// ============================================================
// 7. STACK
// LIFO: Last In, First Out.
// Only the top element is directly accessible.
// ============================================================

void explainStack() {
    std::stack<int> st;

    st.push(1);
    st.emplace(2);
    st.emplace(3);  // Top is 3.

    std::cout << "Top: " << st.top() << "\n";

    st.pop();  // Removes 3; pop() returns no value.

    std::cout << "New top: " << st.top() << "\n";
    std::cout << "Size: " << st.size() << "\n";
    std::cout << "Empty: " << st.empty() << "\n";

    std::stack<int> st1, st2;

    st1.push(10);
    st1.push(20);

    st1.swap(st2);

    // Access elements by repeatedly using top() and pop().
    while (!st2.empty()) {
        std::cout << st2.top() << " ";
        st2.pop();
    }
    std::cout << "\n";
}


// ============================================================
// 8. QUEUE
// FIFO: First In, First Out.
// Insert at the back; remove from the front.
// ============================================================

void explainQueue() {
    std::queue<int> q1, q2;

    q1.push(1);
    q1.push(2);
    q1.emplace(3);  // Front = 1, back = 3.

    q1.pop();  // Removes 1.

    std::cout << "Back: " << q1.back() << "\n";

    q1.front() += 5;  // Front changes from 2 to 7.

    std::cout << "Front: " << q1.front() << "\n";
    std::cout << "Size: " << q1.size() << "\n";
    std::cout << "Empty: " << q1.empty() << "\n";

    q1.swap(q2);
}


// ============================================================
// 9. PRIORITY QUEUE
// Heap-based container.
// Default: MAX-HEAP; largest element has highest priority.
// ============================================================

void explainPriorityQueue() {
    std::priority_queue<int> pq, pq2;

    pq.push(1);
    pq.push(2);
    pq.emplace(3);

    // Largest element is removed first, not the first inserted.
    pq.pop();

    std::cout << "Top: " << pq.top() << "\n";  // 2
    std::cout << "Empty: " << pq.empty() << "\n";

    pq.swap(pq2);

    // MIN-HEAP: smallest element has highest priority.
    std::priority_queue<
        int,
        std::vector<int>,
        std::greater<int>
    > pq3;

    pq3.push(7);
    pq3.push(5);
    pq3.push(8);
    pq3.emplace(6);

    while (!pq3.empty()) {
        std::cout << pq3.top() << " ";
        pq3.pop();
    }
    std::cout << "\n";  // 5 6 7 8
}


// ============================================================
// 10. SET
// Stores unique elements in sorted order.
// ============================================================

void explainSet() {
    std::set<int> st;

    st.insert(1);
    st.insert(2);
    st.insert(2);  // Duplicate is ignored.
    st.emplace(4);
    st.emplace(3);
    st.emplace(5);

    // Elements are ordered: {1, 2, 3, 4, 5}.

    auto it1 = st.find(4);
    auto it2 = st.find(0);  // Not found: returns st.end().

    if (it1 != st.end()) {
        std::cout << "Found: " << *it1 << "\n";
    }

    std::cout << "Contains 3: " << st.count(3) << "\n";

    st.erase(2);  // Erase the element with value 2.

    // Erase the range [it1, it2).
    // it1 is still valid; it2 is end().
    if (it1 != st.end()) {
        st.erase(it1, it2);
    }

    for (auto element : st) {
        std::cout << element << " ";
    }
    std::cout << "\n";

    // lower_bound: first element >= key.
    // upper_bound: first element > key.
    auto it3 = st.lower_bound(2);
    auto it4 = st.upper_bound(3);

    if (it3 != st.end()) {
        std::cout << "Lower bound: " << *it3 << "\n";
    }

    if (it4 != st.end()) {
        std::cout << "Upper bound: " << *it4 << "\n";
    }
}


// ============================================================
// 11. MULTISET
// Sorted container that allows duplicate elements.
// ============================================================

void explainMultiSet() {
    std::multiset<int> mst;

    mst.insert(2);
    mst.insert(2);
    mst.insert(2);  // {2, 2, 2}

    std::cout << "Count: " << mst.count(2) << "\n";

    mst.erase(mst.find(2));  // Erase one occurrence.

    mst.erase(2);  // Erase ALL occurrences of 2.

    std::cout << "Size: " << mst.size() << "\n";
}


// ============================================================
// 12. UNORDERED SET
// Stores unique elements without sorted-order guarantees.
// Average lookup, insertion and deletion are typically O(1).
// ============================================================

void explainUnorderedSet() {
    std::unordered_set<int> ust;

    ust.insert(10);
    ust.insert(20);
    ust.insert(10);  // Duplicate is ignored.

    std::cout << "Contains 20: " << ust.count(20) << "\n";

    if (ust.find(10) != ust.end()) {
        std::cout << "10 exists\n";
    }

    ust.erase(20);

    // No lower_bound() or upper_bound() because elements
    // are not maintained in sorted order.

    for (auto element : ust) {
        std::cout << element << " ";
    }
    std::cout << "\n";
}


// ============================================================
// 13. MAP
// Stores unique keys with associated values.
// Keys are maintained in sorted order.
// ============================================================

void explainMap() {
    std::map<int, int> mp1;
    std::map<int, std::pair<int, int>> mp2;
    std::map<std::pair<int, int>, int> mp3;

    mp1[0] = 1;
    mp2[2] = {4, 3};
    mp3[{6, 7}] = 9;

    mp1.emplace(2, 3);
    mp1.insert({3, 4});

    std::cout << "Value at key 0: " << mp1[0] << "\n";

    for (auto it : mp1) {
        std::cout << it.first << " " << it.second << "\n";
    }

    auto it = mp1.find(3);

    if (it != mp1.end()) {
        std::cout << "Value at key 3: " << it->second << "\n";
    }

    // operator[] inserts a default-initialized mapped value
    // when the key does not exist.
    // at() throws std::out_of_range if the key is absent.
    std::cout << "Value at key 2: " << mp1.at(2) << "\n";

    // lower_bound(), upper_bound(), erase(), size(), empty().
}


// ============================================================
// 14. MULTIMAP
// Sorted keys; duplicate keys are allowed.
// operator[] is NOT available.
// ============================================================

void explainMultiMap() {
    std::multimap<int, int> mmp;

    mmp.insert({1, 100});
    mmp.insert({1, 200});
    mmp.emplace(2, 300);

    for (auto it : mmp) {
        std::cout << it.first << " " << it.second << "\n";
    }

    std::cout << "Count for key 1: " << mmp.count(1) << "\n";

    // erase(key) removes all entries with that key.
    // find(key) returns an iterator to one matching entry.
}


// ============================================================
// 15. UNORDERED MAP
// Unique keys; no sorted-order guarantee.
// Average lookup, insertion and deletion are typically O(1).
// ============================================================

void explainUnorderedMap() {
    std::unordered_map<int, int> ump;

    ump[1] = 100;
    ump[2] = 200;
    ump.emplace(3, 300);

    for (auto it : ump) {
        std::cout << it.first << " " << it.second << "\n";
    }

    auto it = ump.find(2);

    if (it != ump.end()) {
        std::cout << "Value at key 2: " << it->second << "\n";
    }

    std::cout << "Bucket count: " << ump.bucket_count() << "\n";
    std::cout << "Size: " << ump.size() << "\n";
}


// ============================================================
// MAIN
// Calls each demonstration function.
// ============================================================

int main() {
    explainPair();
    explainArray();
    explainVector();
    explainList();
    explainForwardList();
    explainDeque();
    explainStack();
    explainQueue();
    explainPriorityQueue();
    explainSet();
    explainMultiSet();
    explainUnorderedSet();
    explainMap();
    explainMultiMap();       
    explainUnorderedMap();

    return 0;
}
