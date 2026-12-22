# 🟢 456. Maximum Number of Vowels in a Substring of Given Length

🔗 **Problem Link:** [LeetCode 1456](https://leetcode.com/problems/maximum-number-of-vowels-in-a-substring-of-given-length/)

## 🟡 Problem Description

Given a string `s` and an integer `k`, find the maximum number of vowels in any substring of length `k`.

Vowels are: `a, e, i, o, u`.

Return the maximum number of vowels present in any substring of length `k`.

## 🔵 Example

**Example 1:**
```text
Input: s = "abciiidef", k = 3
Output: 3
Explanation: The substring "iii" contains 3 vowels.
```

**Example 2:**
```text
Input: s = "aeiou", k = 2
Output: 2
Explanation: The substring "ae" contains 2 vowels.
```

**Example 3:**
```text
Input: s = "leetcode", k = 3
Output: 2
Explanation: The substring "lee" contains 2 vowels.
```

## 🟢 Approach: Sliding Window (Fixed Size)

1. First, calculate the number of vowels in the first `k` characters.
2. Store this count in a variable `count`.
3. Initialize `maxVowels` with the current count.
4. Slide the window one position to the right.
5. Remove the contribution of the character leaving the window.
6. Add the contribution of the new character entering the window.
7. Update `maxVowels` whenever a larger count is found.
8. Return `maxVowels`.

## 🔵 Complexity Analysis

- **Time Complexity:** `O(n)` – We traverse the string only once.
- **Space Complexity:** `O(1)` – We use only a few variables.

## 🟡 Key Concepts

- Fixed Size Sliding Window
- String Traversal
- Character Checking
- Two Pointers



## 🔗 LeetCode

[456. Maximum Number of Vowels in a Substring of Given Length](https://leetcode.com/problems/maximum-number-of-vowels-in-a-substring-of-given-length/)

---

⭐ **Pattern:** Fixed Size Sliding Window
