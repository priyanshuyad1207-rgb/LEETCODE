
# 🟢 383. Ransom Note

🔗 **Problem Link:** [LeetCode 383 – Ransom Note](https://leetcode.com/problems/ransom-note/)

## 🔵 Problem Description

Given two strings `ransomNote` and `magazine`, return `true` if `ransomNote` can be constructed using the letters from `magazine` and `false` otherwise.

Each letter in `magazine` can only be used once in `ransomNote`.

## 🟡 Examples

**Example 1:**
```text
Input: ransomNote = "a", magazine = "b"
Output: false
```
Explanation: The letter `'a'` is not available in magazine.

**Example 2:**
```text
Input: ransomNote = "aa", magazine = "ab"
Output: false
```
Explanation: Magazine contains only one `'a'`, but ransomNote requires two.

**Example 3:**
```text
Input: ransomNote = "aa", magazine = "aab"
Output: true
```
Explanation: Magazine contains enough letters to construct ransomNote.

## 🔵 Approach: Frequency Counting

1. Create a frequency array of size 26 to store the count of each lowercase English letter.
2. Traverse the `magazine` string and increase the frequency of each character.
3. Traverse the `ransomNote` string.
4. Decrease the frequency of each required character.
5. If the frequency of any character becomes negative, return `false`.
6. If all characters are available, return `true`.

## 🟢 Complexity Analysis

- **Time Complexity:** `O(n + m)` – We traverse both strings once.
- **Space Complexity:** `O(1)` – A fixed-size frequency array of 26 elements is used.

Where:
- `n` = Length of `magazine`
- `m` = Length of `ransomNote`

## 🔵 Language
- C++

## 🟢 Topics
- String
- Hash Table
- Frequency Counting
- Array

## 🔗 LeetCode
[383. Ransom Note](https://leetcode.com/problems/ransom-note/)
