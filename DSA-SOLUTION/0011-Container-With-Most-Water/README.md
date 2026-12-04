# 0011. Container With Most Water

🔗 **LeetCode Problem:** [Container With Most Water](https://leetcode.com/problems/container-with-most-water/)

## 📝 Problem Description

You are given an integer array `height` of length `n`.

There are `n` vertical lines drawn such that the two endpoints of the `i-th` line are `(i, 0)` and `(i, height[i])`.

Find two lines that, together with the x-axis, form a container that can hold the maximum amount of water.

Return the maximum amount of water a container can store.

## 💡 Examples

### Example 1

**Input:**
```text
height = [1,8,6,2,5,4,8,3,7]
```

**Output:**
```text
49
```

**Explanation:**

The vertical lines at indices 1 and 8 have heights 8 and 7.

The width between them is 7.

Area = min(8, 7) × 7 = 49.

### Example 2

**Input:**
```text
height = [1,1]
```

**Output:**
```text
1
```

**Explanation:**

The width is 1, and the minimum height is 1.

Area = 1 × 1 = 1.

## 🚀 Approach

**Two Pointers**

- Initialize two pointers: `left` at the beginning and `right` at the end of the array.
- Calculate the width between the two pointers.
- Find the minimum height between the two lines.
- Calculate the area using `width × minimum height`.
- Update the maximum area if the current area is greater.
- Move the pointer pointing to the shorter line inward.
- Repeat until both pointers meet.

## ⏱️ Complexity Analysis

- **Time Complexity:** O(n) — Each pointer moves through the array at most once.
- **Space Complexity:** O(1) — No additional data structures are required.

## 🛠️ Topics

- Array
- Two Pointers
- Greedy Algorithm

## 💻 Language

C++

## 🔗 LeetCode Link

[11. Container With Most Water](https://leetcode.com/problems/container-with-most-water/)
