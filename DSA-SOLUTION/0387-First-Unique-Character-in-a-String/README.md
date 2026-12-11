
# 🟢 387. First Unique Character in a String

🔗 **Problem Link:** [LeetCode 387 – First Unique Character in a String](https://leetcode.com/problems/first-unique-character-in-a-string/)

## 🔵 Problem Description

Given a string `s`, find the first non-repeating character in it and return its index.

If it does not exist, return `-1`.

### 🟡 Examples

**Example 1:**
```text
Input: s = "leetcode"
Output: 0
Explanation: 'l' is the first character that appears only once.
```

**Example 2:**
```text
Input: s = "loveleetcode"
Output: 2
Explanation: 'v' is the first character that appears only once.
```

**Example 3:**
```text
Input: s = "aabb"
Output: -1
Explanation: No character appears only once.
```

## 🔵 Approach: Frequency Counting

- Create a frequency array of size 26 initialized with zeros.
- Traverse the string and count the frequency of each character.
- Traverse the string again from left to right.
- Check whether the frequency of the current character is exactly `1`.
- Return its index if found.
- If no unique character exists, return `-1`.



## 🔵 Complexity Analysis

- **Time Complexity:** `O(n)` – Two traversals of the string.
- **Space Complexity:** `O(1)` – A fixed-size frequency array of 26 characters.

## 🟡 Key Concepts

- String
- Array
- Hash Table
- Frequency Counting
- Character Mapping

## 🟢 LeetCode Link

[387. First Unique Character in a String](https://leetcode.com/problems/first-unique-character-in-a-string/)

---

**Pattern:** Frequency Counting (Hashing)
