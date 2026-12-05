
# 18. 4Sum

🔗 **Problem Link:** [LeetCode 18 – 4Sum](https://leetcode.com/problems/4sum/)

## 📌 Problem Description

Given an array `nums` of `n` integers and an integer `target`, return all unique quadruplets `[nums[a], nums[b], nums[c], nums[d]]` such that:

- `0 <= a, b, c, d < n`
- All indices are distinct.
- `nums[a] + nums[b] + nums[c] + nums[d] == target`

You may return the answer in any order.

## 💡 Examples

### Example 1:

**Input:**
```text
nums = [1,0,-1,0,-2,2], target = 0
```

**Output:**
```text
[[-2,-1,1,2],[-2,0,0,2],[-1,0,0,1]]
```

**Explanation:**

The unique quadruplets whose sum equals `0` are:
- `[-2,-1,1,2]`
- `[-2,0,0,2]`
- `[-1,0,0,1]`

### Example 2:

**Input:**
```text
nums = [2,2,2,2,2], target = 8
```

**Output:**
```text
[[2,2,2,2]]
```

## 🚀 Approach

**Sorting + Two Pointers**

1. First, sort the given array.
2. Use two nested loops to fix the first two elements.
3. Initialize two pointers:
   - `left = j + 1`
   - `right = n - 1`
4. Calculate the sum of four elements.
5. If the sum equals the target, store the quadruplet.
6. If the sum is smaller than the target, move the left pointer forward.
7. If the sum is greater than the target, move the right pointer backward.
8. Skip duplicate elements to ensure unique quadruplets.

## ⏱️ Complexity Analysis

- **Time Complexity:** `O(n³)` – Sorting takes `O(n log n)`, and the nested loops with two pointers take `O(n³)`.
- **Space Complexity:** `O(1)` auxiliary space, excluding sorting implementation and output storage.

## 🛠️ Language Used

- C++

## 📚 Topics

- Array
- Two Pointers
- Sorting

---

⭐ **LeetCode Problem 18 – 4Sum**
