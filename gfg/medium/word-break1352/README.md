# Word Break Check

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given a string **s** and a list **dictionary[]** of words. Your task is to find if the string s can be formed by concatenating one or more words from the dictionary[]. **Note** : Any word of dictionary can be taken any number of times and in any order.

 **Examples :** 

```
Input: s = "ilike", dictionary[] = ["i", "like", "gfg"]
Output: true
Explanation: s can be breakdown as "i like".

``` ```
Input: s = "ilikegfg", dictionary[] = ["i", "like", "man", "india", "gfg"]
Output: true
Explanation: s can be breakdown as "i like gfg".
``` ```
Input: s = "ilikemangoes", dictionary[] = ["i", "like", "man", "india", "gfg"]
Output: false
Explanation: s cannot be formed using dictionary[] words.
```

## Solution

**Language:** Python  
**Runtime:** 1.64 s  
**Memory:** N/A  
**Submitted:** 2026-12-14T20:05:33.060Z  

```py
class Solution:
    def wordBreak(self, s, dictionary):
        wordSet = set(dictionary)
        n = len(s)

        dp = [False] * (n + 1)
        dp[0] = True

        for i in range(1, n + 1):
            for j in range(i):
                if dp[j] and s[j:i] in wordSet:
                    dp[i] = True
                    break

        return dp[n]
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/word-break1352/1)