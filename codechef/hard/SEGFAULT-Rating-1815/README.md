# SEGFAULT - Rating 1815

![Difficulty](https://img.shields.io/badge/Difficulty-Hard-red)

## Problem

### Segmentation Fault

There are $N$ people numbered from $1$ to $N$ such that:

- **Exactly one** of these people is a thief and always lies;
- All the others are honest and always tell the truth.

If the $i^{th}$ person claims that the thief is **one** person out of $L_i, L_i+1, L_i+2, \cdots, R_i$, determine how many people could be the thief.

It is guaranteed that at least one person can be the thief.

### Input Format
- First line will contain $T$, the number of test cases. Then the test cases follow.
- First line of each test case will contain $N$, the number of people. $N$ lines follow.
- The $i^{th}$ line contains two space-separated integers - $L_i$ and $R_i$, the range of people amongst which the $i^{th}$ person claims the thief is.
### Output Format
- For each test case, in the first line, output $K$, the number of possible thieves.
- In the next $K$ lines, output the list of people that could be the thieves, in **ascending order**.
### Constraints
- $1 \leq T \leq 10^5$
- $3 \leq N \leq 10^5$
- $1 \leq L_i \leq R_i \leq N$
- Sum of $N$ over all test cases does not exceed $10^5$.
- It is guaranteed that at least one person can be the thief.
### Sample 1:
Input
Output
```
1
4
2 2
1 1
1 3
1 3
```
```
2
1
2
```
### Explanation:

 **Test case $1$:** Two people (numbered $1$ and $2$) can be thief:

- Person $1$ may be the thief because, the other $3$ people claim that he may be the thief, whereas, he lies and claims that person $2$ is the thief.
- Person $2$ may be the thief because, the other $3$ people claim that he may be the thief, whereas, he lies and claims that person $1$ is the thief.
- Person $3$ cannot be the thief because, he claims that the thief lies in the range $[1, 3]$. If he were the thief, then his statement should be false. However, since 3 lies in $[1, 3]$, his statement would be true, which results in a contradiction. Furthermore, the first $2$ people do not claim that he is the thief. Therefore, he cannot be the thief.
- Person $4$ cannot be the thief because the first $3$ people do not claim that he is the thief.

## Solution

**Language:** Python  
**Runtime:** 0.24 s  
**Memory:** N/A  
**Submitted:** 2026-12-14T20:01:44.101Z  

```py
# cook your dish here

t = int(input())

for _ in range(t):
    n = int(input())

    diff = [0] * (n + 2)
    L = [0] * (n + 1)
    R = [0] * (n + 1)

    for i in range(1, n + 1):
        L[i], R[i] = map(int, input().split())

        diff[L[i]] += 1
        diff[R[i] + 1] -= 1

    count = 0
    ans = []

    for i in range(1, n + 1):
        count += diff[i]

        if count == n - 1 and not (L[i] <= i <= R[i]):
            ans.append(i)

    print(len(ans))

    for x in ans:
        print(x)
```

---

[View on CodeChef](https://www.codechef.com/problems/SEGFAULT)