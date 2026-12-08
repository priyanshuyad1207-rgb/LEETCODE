# 217. Contains Duplicate

[![LeetCode](https://img.shields.io/badge/LeetCode-217-orange)](https://leetcode.com/problems/contains-duplicate/)
[![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)](https://leetcode.com/problems/contains-duplicate/)
[![Language](https://img.shields.io/badge/Language-C++-blue)](https://en.cppreference.com/w/cpp)

## 📝 Problem

Given an integer array `nums`, return `true` if any value appears at least twice in the array, and return `false` if every element is distinct.

## 💡 Examples

### Example 1:

**Input:**
```text
nums = [1,2,3,1]
```

**Output:**
```text
true
```

**Explanation:**  
The element `1` appears twice in the array.

### Example 2:

**Input:**
```text
nums = [1,2,3,4]
```

**Output:**
```text
false
```

**Explanation:**  
All elements are distinct.

### Example 3:

**Input:**
```text
nums = [1,1,1,3,3,4,3,2,4,2]
```

**Output:**
```text
true
```

**Explanation:**  
Several elements appear more than once.

## 🚀 Approach

- Use a set to store the elements encountered so far.
- Traverse the array one element at a time.
- Check whether the current element already exists in the set.
- If it exists, return `true` because a duplicate has been found.
- Otherwise, insert the element into the set.
- If the loop finishes without finding a duplicate, return `false`.

## ⏱️ Complexity Analysis

- **Time Complexity:** O(n) – Each element is processed once on average.
- **Space Complexity:** O(n) – The set may store up to n elements.

## 🏷️ Topics

- Array
- Hash Table
- Sorting

## 🔗 LeetCode Link

[217. Contains Duplicate](https://leetcode.com/problems/contains-duplicate/)
