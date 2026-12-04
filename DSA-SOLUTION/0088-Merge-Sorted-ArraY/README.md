# 0088. Merge Sorted Array

🔗 **LeetCode Problem:** [Merge Sorted Array](https://leetcode.com/problems/merge-sorted-array/)

## 📝 Problem Description

You are given two integer arrays `nums1` and `nums2`, sorted in non-decreasing order, and two integers `m` and `n`, representing the number of elements in `nums1` and `nums2`.

Merge `nums2` into `nums1` as one sorted array.

The final sorted array should be stored inside `nums1`, and you should not return the resulting array.

## 💡 Examples

### Example 1

**Input:**
```text
nums1 = [1,2,3,0,0,0]
m = 3
nums2 = [2,5,6]
n = 3
```

**Output:**
```text
[1,2,2,3,5,6]
```

**Explanation:**

The arrays `[1,2,3]` and `[2,5,6]` are merged into one sorted array.

### Example 2

**Input:**
```text
nums1 = [1]
m = 1
nums2 = []
n = 0
```

**Output:**
```text
[1]
```

**Explanation:**

Since `nums2` is empty, `nums1` remains unchanged.

### Example 3

**Input:**
```text
nums1 = [0]
m = 0
nums2 = [1]
n = 1
```

**Output:**
```text
[1]
```

**Explanation:**

Since `nums1` has no initial elements, all elements are copied from `nums2`.

## 🚀 Approach

**Two Pointers (Starting from the End)**

- Use three pointers to track the last valid elements of both arrays and the last position of the merged array.
- Compare elements from the end of both arrays.
- Place the larger element at the last available position in `nums1`.
- Move the corresponding pointer backward.
- If elements remain in `nums2`, copy them into `nums1`.
- The final array will be sorted in non-decreasing order.

## ⏱️ Complexity Analysis

- **Time Complexity:** O(m + n) — Each element is processed at most once.
- **Space Complexity:** O(1) — The merging is performed in-place without using an extra array.

## 🛠️ Topics

- Array
- Two Pointers
- Sorting

## 💻 Language

C++

## 🔗 LeetCode Link

[88. Merge Sorted Array](https://leetcode.com/problems/merge-sorted-array/)
