# 3105. Longest Strictly Increasing or Strictly Decreasing Subarray

🔗 **LeetCode Problem:** [Longest Strictly Increasing or Strictly Decreasing Subarray](https://leetcode.com/problems/longest-strictly-increasing-or-strictly-decreasing-subarray/)

## 📝 Problem Description

Given an array of integers `nums`, return the length of the longest subarray that is either:

- **Strictly Increasing:** Every element is greater than the previous element.
- **Strictly Decreasing:** Every element is smaller than the previous element.

A subarray must contain consecutive elements.

## 💡 Approach: Single Traversal

We use three variables to track the increasing and decreasing subarray lengths.

- `inc = 1`: Tracks the current strictly increasing subarray length.
- `dec = 1`: Tracks the current strictly decreasing subarray length.
- `ans = 1`: Stores the maximum length found so far.

### ⚙️ Algorithm

1. Traverse the array from index `1`.
2. Compare the current element with the previous element.
3. If `nums[i] > nums[i-1]`:
   - Increment `inc`.
   - Reset `dec = 1`.
4. If `nums[i] < nums[i-1]`:
   - Increment `dec`.
   - Reset `inc = 1`.
5. If both elements are equal:
   - Reset both `inc` and `dec` to `1`.
6. Update `ans` with the maximum of `inc` and `dec`.
7. Return `ans`.

## 📌 Example

**Input:**
```cpp
nums = [1, 4, 3, 3, 2]
```

**Output:**
```cpp
2
```

**Explanation:**

- `[1, 4]` is strictly increasing.
- `[4, 3]` is strictly decreasing.
- `[3, 3]` breaks both sequences because the elements are equal.
- `[3, 2]` is strictly decreasing.

The longest valid subarray has length `2`.

## ⏱️ Complexity Analysis

| Complexity | Value | Explanation |
|---|---|---|
| Time Complexity | O(n) | We traverse the array only once. |
| Space Complexity | O(1) | We use only three extra variables. |

## 🛠️ Language

- C++

## 🏷️ Topics

- Array
- Greedy
- Single Traversal
- State Tracking
