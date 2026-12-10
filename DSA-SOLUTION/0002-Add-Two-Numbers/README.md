
# 2. Add Two Numbers

🔗 **Problem Link:** [LeetCode – Add Two Numbers](https://leetcode.com/problems/add-two-numbers/)

## 📝 Problem Description

You are given two non-empty linked lists representing two non-negative integers.

The digits are stored in **reverse order**, and each node contains a single digit.

Add the two numbers and return the sum as a linked list.

You may assume the two numbers do not contain any leading zero, except the number 0 itself.

## 💡 Example 1

**Input:**
```text
l1 = [2,4,3]
l2 = [5,6,4]
```

**Output:**
```text
[7,0,8]
```

**Explanation:**

- First: 2 + 5 = 7
- Second: 4 + 6 = 10 → Write 0, carry 1.
- Third: 3 + 6 + 1 = 8.

The result is 807, represented in reverse order as `[7,0,8]`.

## 💡 Example 2

**Input:**
```text
l1 = [0]
l2 = [0]
```

**Output:**
```text
[0]
```

## 💡 Example 3

**Input:**
```text
l1 = [9,9,9,9,9,9,9]
l2 = [9,9,9,9]
```

**Output:**
```text
[8,9,9,9,0,0,0,1]
```

## 🚀 Approach: Elementary Math (Carry Method)

We use a **Dummy Node** to create the resulting linked list and a `carry` variable to handle sums greater than 9.

### Steps:

1. Create a dummy node to store the starting point of the result.
2. Initialize a pointer `curr` to the dummy node.
3. Initialize `carry = 0`.
4. Traverse both linked lists while at least one list has nodes remaining or carry is not zero.
5. Add the values of the current nodes along with the carry.
6. Calculate:
   - `sum = val1 + val2 + carry`
   - `carry = sum / 10`
   - `digit = sum % 10`
7. Create a new node containing the digit.
8. Move the pointers forward.
9. Return `dummy->next`.




## ⏱️ Complexity Analysis

Let `m` be the length of the first linked list and `n` be the length of the second linked list.

- **Time Complexity:** `O(max(m, n))` – We traverse both linked lists once.
- **Space Complexity:** `O(max(m, n))` – We create a new linked list to store the result.

## 🧠 Key Concepts

- Linked List
- Elementary Math
- Dummy Node
- Carry Forward
- Traversal

## 🏷️ Topics

`Linked List` `Math` `Recursion`

---

