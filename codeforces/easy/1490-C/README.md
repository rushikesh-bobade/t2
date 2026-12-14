# Sum of Cubes

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green) ![Rating](https://img.shields.io/badge/Rating-*1100-blue) ![Contest](https://img.shields.io/badge/Contest-Codeforces%20Round%20702%20(Div.%203)-orange)

## Problem

C. Sum of Cubes
 **time limit per test:** 2 seconds
 **memory limit per test:** 256 megabytes

You are given a positive integer $x$. Check whether the number $x$ is representable as the sum of the cubes of two positive integers.

Formally, you need to check if there are two integers $a$ and $b$ ($1 \le a, b$) such that $a^3+b^3=x$.

For example, if $x = 35$, then the numbers $a=2$ and $b=3$ are suitable ($2^3+3^3=8+27=35$). If $x=4$, then no pair of numbers $a$ and $b$ is suitable.

Input

The first line contains one integer $t$ ($1 \le t \le 100$) — the number of test cases. Then $t$ test cases follow.

Each test case contains one integer $x$ ($1 \le x \le 10^{12}$).

Please note, that the input for some test cases won't fit into $32$-bit integer type, so you should use at least $64$-bit integer type in your programming language.

Output

For each test case, output on a separate line:

- "YES" if $x$ is representable as the sum of the cubes of two positive integers.
- "NO" otherwise.

You can output "YES" and "NO" in any case (for example, the strings yEs, yes, Yes and YES will be recognized as positive).

Example
input
```
7
1
2
4
34
35
16
703657519796

```
output
```
NO
YES
NO
NO
YES
YES
YES

```
Note

The number $1$ is not representable as the sum of two cubes.

The number $2$ is represented as $1^3+1^3$.

The number $4$ is not representable as the sum of two cubes.

The number $34$ is not representable as the sum of two cubes.

The number $35$ is represented as $2^3+3^3$.

The number $16$ is represented as $2^3+2^3$.

The number $703657519796$ is represented as $5779^3+7993^3$.

## Solution

**Language:** C++  
**Runtime:** 31 ms  
**Memory:** 0 KB  
**Submitted:** 2026-12-14T20:14:06.955Z  

```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    vector<long long> cubes;

    // Generate cubes
    for (long long i = 1; i <= 10000; i++) {
        cubes.push_back(i * i * i);
    }

    while (t--) {
        long long x;
        cin >> x;

        int l = 0;
        int r = cubes.size() - 1;

        bool found = false;

        while (l <= r) {
            long long sum = cubes[l] + cubes[r];

            if (sum == x) {
                found = true;
                break;
            }
            else if (sum < x) {
                l++;
            }
            else {
                r--;
            }
        }

        cout << (found ? "YES" : "NO") << '\n';
    }

    return 0;
}
```

---

[View on Codeforces](https://codeforces.com/problemset/status?my=on)