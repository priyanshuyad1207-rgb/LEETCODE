
# 🟢 49. Group Anagrams

[**LeetCode Problem Link**](https://leetcode.com/problems/group-anagrams/)

## 🔵 Problem Description
Given an array of strings `strs`, group the anagrams together. You can return the answer in any order.

Anagrams are words that contain the same characters with the same frequency but in a different order.

## 🟡 Example

**Example 1:**
```text
Input: strs = ["eat","tea","tan","ate","nat","bat"]

Output: [["bat"],["nat","tan"],["ate","eat","tea"]]
```

**Explanation:**
- "eat", "tea", and "ate" are anagrams.
- "tan" and "nat" are anagrams.
- "bat" has no matching anagram.

## 🔵 Approach: Sorting + Hash Map

1. Create an unordered map to store groups of anagrams.
2. Iterate through each string in the input array.
3. Sort each string alphabetically to generate a unique key.
4. Use the sorted string as a key in the hash map.
5. Store the original string in the corresponding group.
6. Finally, return all groups from the hash map.



## 🟢 Complexity Analysis

- **Time Complexity:** O(N × K log K)
  - N = Number of strings.
  - K = Maximum length of a string.
  - Sorting each string takes O(K log K).

- **Space Complexity:** O(N × K)
  - Stores all strings in the hash map and result.

## 🔵 Topics
- Array
- String
- Hash Map
- Sorting

## 🟢 LeetCode
[49. Group Anagrams](https://leetcode.com/problems/group-anagrams/)

**Difficulty:** Medium
