# 14. Longest Common Prefix

[**LeetCode Problem Link**](https://leetcode.com/problems/longest-common-prefix/)

## 📝 Problem Description

Write a function to find the longest common prefix string amongst an array of strings.

If there is no common prefix, return an empty string `""`.

A **prefix** is a sequence of characters that appears at the beginning of a string.

## 💡 Examples

**Example 1:**

Input:
```text
strs = ["flower","flow","flight"]
```

Output:
```text
"fl"
```

Explanation:

The longest common prefix among all strings is `"fl"`.

**Example 2:**

Input:
```text
strs = ["dog","racecar","car"]
```

Output:
```text
""
```

Explanation:

There is no common prefix among the input strings.

**Example 3:**

Input:
```text
strs = ["interview","internet","internal"]
```

Output:
```text
"inter"
```

## 🚀 Approach

1. Start by considering the first string as the common prefix.
2. Compare this prefix with every other string.
3. If the current string does not start with the prefix, reduce the prefix length by one.
4. Continue until the prefix matches the beginning of the current string.
5. If the prefix becomes empty, return `""`.
6. Finally, return the longest common prefix.

## 💻 Language

C++

## ⏱️ Complexity Analysis

Let:
- `N` = Number of strings.
- `M` = Length of the shortest string.

- **Time Complexity:** O(N × M)
- **Space Complexity:** O(1) auxiliary space.

## 🏷️ Topics

- Array
- String
- Trie (Alternative Approach)

## 🔗 LeetCode

[14. Longest Common Prefix](https://leetcode.com/problems/longest-common-prefix/)
