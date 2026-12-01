# 0053. Maximum Subarray

## 🔗 Problem Link
[LeetCode - Maximum Subarray](https://leetcode.com/problems/maximum-subarray/)

## 📝 Problem Description
Given an integer array `nums`, find the subarray with the largest sum, and return its sum.

A **subarray** is a contiguous non-empty sequence of elements within an array.

## 💡 Examples

### Example 1:
**Input:**
```text
nums = [-2,1,-3,4,-1,2,1,-5,4]
```

**Output:**
```text
6
```

**Explanation:**

The subarray `[4,-1,2,1]` has the largest sum.

`4 + (-1) + 2 + 1 = 6`

### Example 2:
**Input:**
```text
nums = [1]
```

**Output:**
```text
1
```

**Explanation:**

The only element is the maximum subarray.

### Example 3:
**Input:**
```text
nums = [5,4,-1,7,8]
```

**Output:**
```text
23
```

**Explanation:**

The entire array has the maximum sum.

`5 + 4 + (-1) + 7 + 8 = 23`

## 🚀 Approach: Kadane's Algorithm

We use Kadane's Algorithm to find the maximum subarray sum efficiently.

**Steps:**

1. Initialize two variables:
   - `currentSum` to track the current subarray sum.
   - `maxSum` to store the maximum sum found so far.
2. Traverse the array.
3. At each position, decide whether to:
   - Extend the previous subarray.
   - Start a new subarray from the current element.
4. Update `maxSum` whenever we find a larger sum.
5. Return `maxSum`.

## ⏱️ Complexity Analysis

- **Time Complexity:** `O(n)` — We traverse the array only once.
- **Space Complexity:** `O(1)` — We use only two extra variables.

## 🏷️ Topics
- Array
- Dynamic Programming
- Divide and Conquer

## 💻 Language
C++

---

⭐ If you find this solution helpful, don't forget to star the repository!
