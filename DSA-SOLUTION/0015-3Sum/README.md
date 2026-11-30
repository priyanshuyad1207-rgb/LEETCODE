# 15. 3Sum

🔗 **Problem Link:** [3Sum](https://leetcode.com/problems/3sum/)

## 📌 Problem Description

Given an integer array `nums`, return all the triplets `[nums[i], nums[j], nums[k]]` such that:

- `i != j`
- `i != k`
- `j != k`
- `nums[i] + nums[j] + nums[k] == 0`

Notice that the solution set must not contain duplicate triplets.

## 💡 Examples

### Example 1:

**Input:**
```text
nums = [-1,0,1,2,-1,-4]
```

**Output:**
```text
[[-1,-1,2],[-1,0,1]]
```

**Explanation:**

The distinct triplets whose sum is equal to zero are:

- `-1 + -1 + 2 = 0`
- `-1 + 0 + 1 = 0`

### Example 2:

**Input:**
```text
nums = [0,1,1]
```

**Output:**
```text
[]
```

**Explanation:**

No triplet has a sum equal to zero.

### Example 3:

**Input:**
```text
nums = [0,0,0]
```

**Output:**
```text
[[0,0,0]]
```

**Explanation:**

The only valid triplet is `[0,0,0]`.

## 🚀 Approach: Sorting + Two Pointers

1. First, sort the given array.
2. Use a `for` loop to fix the first element of the triplet.
3. Initialize two pointers:
   - `st = i + 1`
   - `end = n - 1`
4. Calculate the sum of the three elements.
5. If the sum is zero, store the triplet
