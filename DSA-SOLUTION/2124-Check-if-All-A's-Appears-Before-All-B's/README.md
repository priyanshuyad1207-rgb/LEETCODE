
# 2124. Check if All A's Appears Before All B's

🔗 **Problem Link:** [LeetCode – Check if All A's Appears Before All B's](https://leetcode.com/problems/check-if-all-as-appears-before-all-bs/)

## 📝 Problem Description

Given a string `s` consisting only of characters `'a'` and `'b'`, return `true` if every `'a'` appears before every `'b'` in the string.

Otherwise, return `false`.

## 💡 Example 1

**Input:**
```text
s = "aaabbb"
```

**Output:**
```text
true
```

**Explanation:**

All `'a'` characters appear before all `'b'` characters.

## 💡 Example 2

**Input:**
```text
s = "abab"
```

**Output:**
```text
false
```

**Explanation:**

An `'a'` appears after a `'b'`, so the condition is violated.

## 💡 Example 3

**Input:**
```text
s = "bbb"
```

**Output:**
```text
true
```

**Explanation:**

There are no `'a'` characters after a `'b'`.

## 🚀 Approach: Single Pass (Flag Method)

We use a boolean variable `chars` to track whether we have encountered a `'b'`.

### Steps:

1. Initialize `chars = false`.
2. Traverse the string using a `for` loop.
3. If the current character is `'b'`, set `chars = true`.
4. If the current character is `'a'` and `chars` is already `true`, return `false`.
5. If the loop completes without finding an invalid sequence, return `true`.


## ⏱️ Complexity Analysis

Let `n` be the length of the string.

- **Time Complexity:** `O(n)` – We traverse the string only once.
- **Space Complexity:** `O(1)` – We use only one boolean variable.

## 🧠 Key Concepts

- String
- Traversal
- Boolean Flag
- Single Pass

## 🏷️ Topics

`String` `Greedy`

---

⭐ **LeetCode Problem:** [2124. Check if All A's Appears Before All B's](https://leetcode.com/problems/check-if-all-as-appears-before-all-bs/)
