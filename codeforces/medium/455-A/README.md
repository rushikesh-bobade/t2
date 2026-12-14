# Boredom

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow) ![Rating](https://img.shields.io/badge/Rating-*1500-blue) ![Contest](https://img.shields.io/badge/Contest-Codeforces%20Round%20260%20(Div.%201)-orange)

## Problem

A. Boredom
 **time limit per test:** 1 second
 **memory limit per test:** 256 megabytes

Alex doesn't like boredom. That's why whenever he gets bored, he comes up with games. One long winter evening he came up with a game and decided to play it.

Given a sequence *a* consisting of *n* integers. The player can make several steps. In a single step he can choose an element of the sequence (let's denote it *a **k*) and delete it, at that all elements equal to *a** k*  + 1 and *a **k*  - 1 also must be deleted from the sequence. That step brings *a** k* points to the player.

Alex is a perfectionist, so he decided to get as many points as possible. Help him.

Input

The first line contains integer *n* (1 ≤  *n*  ≤ 105) that shows how many numbers are in Alex's sequence.

The second line contains *n* integers *a* 1, *a* 2,..., *a **n* (1 ≤  *a** i*  ≤ 105).

Output

Print a single integer — the maximum number of points that Alex can earn.

Examples
input
```
2
1 2

```
output
```
2

```
input
```
3
1 2 3

```
output
```
4

```
input
```
9
1 2 1 3 2 2 2 2 3

```
output
```
10

```
Note

Consider the third test example. At first step we need to choose any element equal to 2. After that step our sequence looks like this [2, 2, 2, 2]. Then we do 4 steps, on each step we choose any element equals to 2. In total we earn 10 points.

## Solution

**Language:** Java  
**Runtime:** 390 ms  
**Memory:** 1400 KB  
**Submitted:** 2026-12-14T21:00:07.741Z  

```java

import java.util.*;

public class Main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        int n = sc.nextInt();

        int MAX = 100005;

        long[] freq = new long[MAX];
        long[] dp = new long[MAX];

        for (int i = 0; i < n; i++) {
            int x = sc.nextInt();
            freq[x]++;
        }

        dp[1] = freq[1];

        for (int i = 2; i < MAX; i++) {
            dp[i] = Math.max(
                dp[i - 1],
                dp[i - 2] + (long) i * freq[i]
            );
        }

        System.out.println(dp[MAX - 1]);

        sc.close();
    }
}

```

---

[View on Codeforces](https://codeforces.com/problemset/status?my=on)