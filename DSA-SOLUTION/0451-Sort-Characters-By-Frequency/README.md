
# 451. Sort Characters By Frequency

[**LeetCode Problem Link**](https://leetcode.com/problems/sort-characters-by-frequency/)

## 🟡 Problem Description

Given a string `s`, sort it in decreasing order based on the frequency of its characters.

The frequency of a character is the number of times it appears in the string.

Return the sorted string. If multiple answers are possible, return any of them.

## 🟡 Example

**Example 1:**
```text
Input: s = "tree"
Output: "eert"
Explanation: 'e' appears twice, while 't' and 'r' appear once.
```

**Example 2:**
```text
Input: s = "cccaaa"
Output: "aaaccc"
Explanation: Both 'c' and 'a' appear three times.
```

**Example 3:**
```text
Input: s = "Aabb"
Output: "bbAa"
Explanation: 'b' appears twice, while 'A' and 'a' appear once.
```

## 🔵 Approach

1. Count the frequency of each character using a hash map.
2. Store characters according to their frequencies.
3. Sort the characters in decreasing order of frequency.
4. Build the result string by repeating each character according to its frequency.
5. Return the final sorted string.

## 🟢 Complexity Analysis

- **Time Complexity:** `O(n log n)` – Counting takes O(n), and sorting takes O(n log n).
- **Space Complexity:** `O(n)` – For storing character frequencies and the result string.

## 💻 Language

- C++

## 🔵 Topics

- String
- Hash Table
- Sorting
- Counting

## 🔗 LeetCode

[451. Sort Characters By Frequency](https://leetcode.com/problems/sort-characters-by-frequency/)
