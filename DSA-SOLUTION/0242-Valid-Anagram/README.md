
# 🟢 242. Valid Anagram

🔗 **Problem Link:** [LeetCode 242 – Valid Anagram](https://leetcode.com/problems/valid-anagram/)

## 🔵 Problem Description

Given two strings `s` and `t`, return `true` if `t` is an anagram of `s`, and `false` otherwise.

An **Anagram** is a word or phrase formed by rearranging the letters of another word or phrase, using all the original letters exactly once.

### 🟡 Examples

**Example 1:**
```text
Input: s = "anagram", t = "nagaram"
Output: true
```

**Example 2:**
```text
Input: s = "rat", t = "car"
Output: false
```

## 🔵 Approach: Frequency Counting

- First, check whether both strings have the same length.
- Create a frequency array of size 26 to store character counts.
- Traverse string `s` and increment the frequency of each character.
- Traverse string `t` and decrement the frequency of each character.
- If all frequencies are zero, both strings are anagrams.
- Otherwise, return `false`.


## 🔵 Complexity Analysis

- **Time Complexity:** `O(n)` – We traverse both strings and the frequency array.
- **Space Complexity:** `O(1)` – The frequency array has a fixed size of 26.

## 🟡 Key Concepts

- String
- Hash Table
- Frequency Counting
- Array
- Character Mapping

## 🟢 LeetCode Link

[242. Valid Anagram](https://leetcode.com/problems/valid-anagram/)

---
**Pattern:** Frequency Counting (Hashing)
