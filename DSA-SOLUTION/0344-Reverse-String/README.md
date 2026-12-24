
# 🟢 [344. Reverse String](https://leetcode.com/problems/reverse-string/)

## 📝 Problem Description
Given a character array `s`, reverse the array in-place.

You must modify the input array directly with **O(1) extra memory**.

## 💡 Approach: Two Pointers

1. Initialize two pointers:
   - `left = 0` (first index).
   - `right = s.size() - 1` (last index).
2. Swap the characters at `left` and `right`.
3. Move `left` forward and `right` backward.
4. Repeat until `left >= right`.

## 🔍 Example

**Input:**
```text
s = ["h","e","l","l","o"]
```

**Output:**
```text
["o","l","l","e","h"]
```

**Explanation:**

Swap the first and last characters repeatedly until the entire array is reversed.

## ⚙️ Complexity Analysis

- **Time Complexity:** O(n) – Each element is processed at most once.
- **Space Complexity:** O(1) – Reversal is performed in-place.

## 💻 Language
- C++

## 🏷️ Topics
- Array
- Two Pointers
- String
- In-Place Algorithm

## 🎯 Key Learning
- Understanding the Two Pointers technique.
- Reversing an array in-place.
- Using `swap()` in C++.
- Optimizing space complexity to O(1).

---
**Difficulty:** 🟢 Easy  
**Pattern:** 🟢 Two Pointers
