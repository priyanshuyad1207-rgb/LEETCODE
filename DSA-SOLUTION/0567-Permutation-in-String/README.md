
# 🟢 567. Permutation in String

🔗 **Problem Link:** [LeetCode – Permutation in String](https://leetcode.com/problems/permutation-in-string/)

## 📌 Problem Description

Given two strings `s1` and `s2`, return `true` if `s2` contains a permutation of `s1`, otherwise return `false`.

A permutation means rearranging the characters of a string in any order.

### Example 1

**Input:**
```text
s1 = "ab"
s2 = "eidbaooo"
```

**Output:**
```text
true
```

**Explanation:**  
The substring `"ba"` is a permutation of `"ab"`.

### Example 2

**Input:**
```text
s1 = "ab"
s2 = "eidboaoo"
```

**Output:**
```text
false
```

**Explanation:**  
No substring of `s2` is a permutation of `s1`.

## 💡 Approach: Sliding Window + Frequency Counting

1. Calculate the frequency of each character in `s1`.
2. Create a frequency array of size 26 for lowercase English letters.
3. Use a sliding window of size `s1.length()` over `s2`.
4. Add the current character to the window.
5. Remove the character that goes outside the window.
6. Compare the frequency arrays.
7. If both frequency arrays match, return `true`.
8. If no matching window is found, return `false`.

## 🔵 Algorithm

- Initialize two frequency arrays of size 26.
- Store character frequencies of `s1`.
- Traverse `s2` using a fixed-size sliding window.
- Update frequencies when the window moves.
- Check whether both frequency arrays are equal.

## ⏱️ Complexity Analysis

- **Time Complexity:** `O(n + m)` where `n` is the length of `s1` and `m` is the length of `s2`.
- **Space Complexity:** `O(1)` because we use two fixed-size arrays of 26 characters.

## 🛠️ Topics

- String
- Sliding Window
- Two Pointers
- Frequency Counting
- Hashing
- Array

## 🟢 Key Learning

This problem teaches how to use a **Fixed-Size Sliding Window with Frequency Counting** to check whether a permutation exists inside a string.

## 🔗 LeetCode

[567. Permutation in String](https://leetcode.com/problems/permutation-in-string/)
