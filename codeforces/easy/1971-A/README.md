# My First Sorting Problem

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green) ![Rating](https://img.shields.io/badge/Rating-*800-blue) ![Contest](https://img.shields.io/badge/Contest-Codeforces%20Round%20944%20(Div.%204)-orange)

## Problem

A. My First Sorting Problem
 **time limit per test:** 1 second
 **memory limit per test:** 256 megabytes

You are given two integers $x$ and $y$.

Output two integers: the minimum of $x$ and $y$, followed by the maximum of $x$ and $y$.

Input

The first line contains a single integer $t$ ($1 \leq t \leq 100$) — the number of test cases.

The only line of each test case contains two space-separated integers $x$ and $y$ ($0 \leq x, y \leq 9$).

Output

For each test case, output two integers: the minimum of $x$ and $y$, followed by the maximum of $x$ and $y$.

Example
input
```
10
1 9
8 4
1 4
3 4
2 0
2 4
6 9
3 3
0 0
9 9
```
output
```
1 9
4 8
1 4
3 4
0 2
2 4
6 9
3 3
0 0
9 9

```

## Solution

**Language:** Java  
**Runtime:** 203 ms  
**Memory:** 900 KB  
**Submitted:** 2026-12-14T20:11:35.131Z  

```java
import java.util.Scanner;

public class Main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        int t = sc.nextInt();

        while (t-- > 0) {
            int x = sc.nextInt();
            int y = sc.nextInt();

            System.out.println(Math.min(x, y) + " " + Math.max(x, y));
        }

        sc.close();
    }
}
```

---

[View on Codeforces](https://codeforces.com/problemset/status?my=on)