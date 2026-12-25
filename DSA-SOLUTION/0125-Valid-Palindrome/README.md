
# 🟢 125. Valid Palindrome

🔗 **Problem:** [LeetCode - Valid Palindrome](https://leetcode.com/problems/valid-palindrome/)

## 📝 Problem Description

A string is a palindrome if, after converting all uppercase letters into lowercase letters and removing all non-alphanumeric characters, it reads the same forward and backward.

Given a string `s`, return `true` if it is a palindrome, or `false` otherwise.

## 💡 Examples

**Example 1:**
```text
Input: s = "A man, a plan, a canal: Panama"
Output: true
Explanation: "amanaplanacanalpanama" is a palindrome.
```

**Example 2:**
```text
Input: s = "race a car"
Output: false
Explanation: "raceacar" is not a palindrome.
```

**Example 3:**
```text
Input: s = " "
Output: true
Explanation: After removing non-alphanumeric characters, the string is empty.
```

## 🚀 Approach: Two Pointers

1. Initialize two pointers:
   - `left` at the beginning of the string.
   - `right` at the end of the string.
2. Skip all non-alphanumeric characters.
3. Convert both characters to lowercase.
4. Compare the characters at both pointers.
5. If they are different, return `false`.
6. Move `left` forward and `right` backward.
7. If all characters match, return `true`.

## ⏱️ Complexity Analysis

- **Time Complexity:** `O(n)` — Each character is visited at most once.
- **Space Complexity:** `O(1)` — No additional data structure is used.

## 🧠 Key Concepts

- Two P
