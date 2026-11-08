# 10 — Bit Manipulation Pattern

## 1. Core Idea

Bit manipulation operates directly on the binary representation of integers.

It is useful for checking individual bits, representing sets, toggling flags, and solving problems involving XOR or powers of two.

## 2. Important Operators

| Operator | Meaning |
|---|---|
| `&` | Bitwise AND |
| `\|` | Bitwise OR |
| `^` | Bitwise XOR |
| `~` | Bitwise NOT |
| `<<` | Left shift |
| `>>` | Right shift |

Use parentheses when combining bitwise operations to make precedence clear.

## 3. Check Whether a Bit Is Set

To check bit position `k`, counting from zero:

```cpp
bool isBitSet(unsigned int n, int k) {
    if (k < 0 || k >= numeric_limits<unsigned int>::digits) {
        return false;
    }

    return (n & (1u << k)) != 0;
}
```

Bit positions start at zero from the right.

For example, binary `1010` has bits 1 and 3 set.

## 4. Set, Clear, and Toggle a Bit

```cpp
unsigned int setBit(unsigned int n, int k) {
    return n | (1u << k);
}

unsigned int clearBit(unsigned int n, int k) {
    return n & ~(1u << k);
}

unsigned int toggleBit(unsigned int n, int k) {
    return n ^ (1u << k);
}
```

These snippets assume `k` is a valid bit position for `unsigned int`.

## 5. Check Whether a Number Is a Power of Two

For a positive integer, a power of two has exactly one set bit.

```cpp
bool isPowerOfTwo(unsigned int n) {
    return n != 0 && (n & (n - 1)) == 0;
}
```

Why it works: subtracting one clears the lowest set bit and turns the lower zero bits into ones. A power of two has no other set bits to preserve.

## 6. XOR Properties

- `x ^ x = 0`
- `x ^ 0 = x`
- XOR is commutative and associative.

These properties can help find a unique element when every other element appears exactly twice.

```cpp
int singleNumber(const vector<int>& arr) {
    int answer = 0;

    for (int x : arr) {
        answer ^= x;
    }

    return answer;
}
```

Time complexity: `O(n)`.

Auxiliary space: `O(1)`.

## 7. Count Set Bits

```cpp
int countSetBits(unsigned int n) {
    int count = 0;

    while (n != 0) {
        n &= (n - 1);
        count++;
    }

    return count;
}
```

Time complexity: `O(number of set bits)`, with worst case `O(w)` for a `w`-bit integer.

## 8. Common Mistakes

- Confusing logical operators (`&&`, `||`) with bitwise operators (`&`, `|`).
- Shifting by a negative amount or by the type's bit width or more.
- Using signed integers carelessly with shifts and bitwise NOT.
- Forgetting that bit positions start at zero.
- Assuming XOR solves duplicate problems when the occurrence conditions do not support it.

## 9. Practice

- [Repository problem solutions](../problems/README.md)

Add bit-counting, XOR, power-of-two, and bitmasking problems as you reach them.

## Key Takeaway

Understand the binary representation first. Use bit tricks only when their assumptions and edge cases are clear.
