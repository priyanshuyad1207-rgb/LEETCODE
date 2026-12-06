# 0027 - Remove Element

## 🔗 Problem Link
[Remove Element](https://leetcode.com/problems/remove-element/)

## 📝 Problem Description

Given an integer array `nums` and an integer `val`, remove all occurrences of `val` in `nums` **in-place**.

The relative order of the elements may be changed.

Return the number of elements in `nums` that are not equal to `val`.

The first `k` elements of `nums` should contain the elements that are not equal to `val`.

## 💡 Examples

**Example 1:**
```text
Input: nums = [3,2,2,3], val = 3
Output: 2
Explanation: The first two elements are 2 and 2.
```

**Example 2:**
```text
Input: nums = [0,1,2,2,3,0,4,2], val = 2
Output: 5
Explanation: The first five elements contain 0, 1, 3, 0, and 4.
```

## 🚀 Approach

### Two Pointer Approach

1. Initialize a variable `k = 0`.
2. Traverse the array using a loop.
3. If the current element is not equal to `val`, place it at index `k`.
4. Increment `k`.
5. Return `k` as the number of remaining elements.

## ⏱️ Complexity Analysis

- **Time Complexity:** O(n) – We traverse the array once.
- **Space Complexity:** O(1) – We use constant extra space.

## 🏷️ Topics

- Array
- Two Pointers

## 💻 Language
C++
