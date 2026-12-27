
# 🟢 643. Maximum Average Subarray I

## 🔗 Problem Link
[LeetCode - Maximum Average Subarray I](https://leetcode.com/problems/maximum-average-subarray-i/)

## 📌 Problem Description
You are given an integer array `nums` consisting of `n` elements and an integer `k`.

Find a contiguous subarray of length exactly `k` that has the maximum average value.

Return the maximum average value.

## 💡 Approach: Sliding Window (Fixed Size)

1. Calculate the sum of the first `k` elements.
2. Store this sum as the initial maximum sum.
3. Slide the window one element at a time.
4. Add the new element entering the window.
5. Remove the element leaving the window.
6. Update the maximum sum whenever a larger sum is found.
7. Finally, return `maxSum / k` as a double.

## ⚡ Complexity Analysis

- **Time Complexity:** `O(n)` – We traverse the array once using the sliding window.
- **Space Complexity:** `O(1)` – We use only a few extra variables.

## 🛠️ Language Used
- C++

## 📚 Topic
- Array
- Sliding Window
- Fixed Size Sliding Window

## 🟢 Key Learning
The fixed-size sliding window technique helps us efficiently calculate the maximum sum of a subarray of size `k` without repeatedly calculating the entire window sum.

**Instead of recalculating the sum, add the incoming element and remove the outgoing element.**
